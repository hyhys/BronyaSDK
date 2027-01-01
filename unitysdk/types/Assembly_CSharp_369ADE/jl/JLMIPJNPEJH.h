#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLMIPJNPEJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC16A2B0)
#define JLMIPJNPEJH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC16A2E0)
#define JLMIPJNPEJH_FNBDNKLMCDI_OFFSET UNITYSDK_OFFSET(0xC16A680)

namespace offsets {
struct JLMIPJNPEJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16A2B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC16A2E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FNBDNKLMCDI = 0xC16A680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMIPJNPEJH_TypeDefinitionIndex = 55203u;
#pragma pack(push, 1)
class JLMIPJNPEJH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GroupInitMemberEntityDynamicValues*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GroupInitMemberEntityDynamicValues* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMIPJNPEJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GroupInitMemberEntityDynamicValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMIPJNPEJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC16A2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMIPJNPEJH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMIPJNPEJH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FNBDNKLMCDI = ::System::Void (*)(void*, ::MKNOAOJPALD*, const ::MethodInfo*);
    struct Hook_FNBDNKLMCDI { static constexpr ::std::uintptr_t rva = 0xC16A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNBDNKLMCDI"; using Fn = Fn_FNBDNKLMCDI; };
    ::System::Void FNBDNKLMCDI(::MKNOAOJPALD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMIPJNPEJH_FNBDNKLMCDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKNOAOJPALD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMIPJNPEJH_FNBDNKLMCDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
