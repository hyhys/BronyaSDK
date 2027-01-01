#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define DIBALNFGJEO_CTOR_OFFSET UNITYSDK_OFFSET(0x109D6980)
#define DIBALNFGJEO_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x109D6530)
#define DIBALNFGJEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D6690)
#define DIBALNFGJEO_GET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0x109D6910)
#define DIBALNFGJEO_SET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0x109D6920)
#define DIBALNFGJEO_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x109D6930)

namespace offsets {
struct DIBALNFGJEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59438u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D6980u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x109D6530u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D6690u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_GroupInfo = 0x109D6910u;
    static constexpr ::std::uintptr_t kRva_set_GroupInfo = 0x109D6920u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0x109D6930u;
    static constexpr int kSlot_ResetToDefault = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBALNFGJEO_TypeDefinitionIndex = 59438u;
#pragma pack(push, 1)
class DIBALNFGJEO : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::RuntimeGroupInfo* m_GroupInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBALNFGJEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBALNFGJEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x109D6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBALNFGJEO_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBALNFGJEO_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D6690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBALNFGJEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBALNFGJEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInfo { static constexpr ::std::uintptr_t rva = 0x109D6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInfo"; using Fn = Fn_get_GroupInfo; };
    ::RPG::GameCore::RuntimeGroupInfo* get_GroupInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBALNFGJEO_GET_GROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBALNFGJEO_GET_GROUPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupInfo = ::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_set_GroupInfo { static constexpr ::std::uintptr_t rva = 0x109D6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupInfo"; using Fn = Fn_set_GroupInfo; };
    ::System::Void set_GroupInfo(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBALNFGJEO_SET_GROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBALNFGJEO_SET_GROUPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0x109D6930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBALNFGJEO_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBALNFGJEO_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBALNFGJEO) == 0x20, "DIBALNFGJEO size mismatch");
static_assert(offsetof(DIBALNFGJEO, m_GroupInfo_k_u_BackingField) == 0x18, "DIBALNFGJEO.m_GroupInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
