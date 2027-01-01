#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKGLBAHLODM_CTOR_OFFSET UNITYSDK_OFFSET(0x1104F590)
#define DKGLBAHLODM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1104FBD0)
#define DKGLBAHLODM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1104F5C0)

namespace offsets {
struct DKGLBAHLODM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IOHHOGLHHCF = 0x3EB90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104F590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1104FBD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1104F5C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKGLBAHLODM_TypeDefinitionIndex = 55003u;
#pragma pack(push, 1)
class DKGLBAHLODM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IOHHOGLHHCF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DKGLBAHLODM_TypeDefinitionIndex, 0x3EB90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DecalPuzzleStart*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DecalPuzzleStart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKGLBAHLODM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DecalPuzzleStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKGLBAHLODM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1104FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKGLBAHLODM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKGLBAHLODM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1104F5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKGLBAHLODM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKGLBAHLODM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
