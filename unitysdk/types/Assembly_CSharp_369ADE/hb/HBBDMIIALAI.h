#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBBDMIIALAI_CTOR_OFFSET UNITYSDK_OFFSET(0x176486A0)
#define HBBDMIIALAI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x176486F0)
#define HBBDMIIALAI_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x17648750)
#define HBBDMIIALAI_RESOLVE_OFFSET UNITYSDK_OFFSET(0x17648770)
#define HBBDMIIALAI_UNRESOLVE_OFFSET UNITYSDK_OFFSET(0x17648880)

namespace offsets {
struct HBBDMIIALAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58875u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176486A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x176486F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x17648750u;
    static constexpr ::std::uintptr_t kRva_m_Resolve = 0x17648770u;
    static constexpr int kSlot_m_Resolve = 6;
    static constexpr ::std::uintptr_t kRva_UnResolve = 0x17648880u;
    static constexpr int kSlot_UnResolve = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBBDMIIALAI_TypeDefinitionIndex = 58875u;
#pragma pack(push, 1)
class HBBDMIIALAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176486A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDMIIALAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDMIIALAI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x176486F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDMIIALAI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDMIIALAI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::FormationData*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x17648750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::FormationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDMIIALAI_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FormationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDMIIALAI_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Resolve = ::RPG::GameCore::FormationData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Resolve { static constexpr ::std::uintptr_t rva = 0x17648770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Resolve"; using Fn = Fn_m_Resolve; };
    ::RPG::GameCore::FormationData* m_Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDMIIALAI_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FormationData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDMIIALAI_RESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FormationData* CallVirtual_m_Resolve() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FormationData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UnResolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnResolve { static constexpr ::std::uintptr_t rva = 0x17648880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnResolve"; using Fn = Fn_UnResolve; };
    ::System::Void UnResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDMIIALAI_UNRESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDMIIALAI_UNRESOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnResolve() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
