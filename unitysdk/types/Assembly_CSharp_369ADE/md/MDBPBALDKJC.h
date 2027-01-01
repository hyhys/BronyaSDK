#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDBPBALDKJC_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CBC80)
#define MDBPBALDKJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8CBCB0)
#define MDBPBALDKJC_CCLHPIFFMCP_OFFSET UNITYSDK_OFFSET(0xC8CBD60)
#define MDBPBALDKJC_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0xC8CBE50)

namespace offsets {
struct MDBPBALDKJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8CBC80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC8CBCB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CCLHPIFFMCP = 0xC8CBD60u;
    static constexpr ::std::uintptr_t kRva_OCCIFHOEJMI = 0xC8CBE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDBPBALDKJC_TypeDefinitionIndex = 55578u;
#pragma pack(push, 1)
class MDBPBALDKJC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTalkRecordingDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8CBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTalkRecordingDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBPBALDKJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTalkRecordingDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBPBALDKJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC8CBCB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBPBALDKJC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBPBALDKJC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CCLHPIFFMCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCLHPIFFMCP { static constexpr ::std::uintptr_t rva = 0xC8CBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLHPIFFMCP"; using Fn = Fn_CCLHPIFFMCP; };
    ::System::Void CCLHPIFFMCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBPBALDKJC_CCLHPIFFMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBPBALDKJC_CCLHPIFFMCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCCIFHOEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCCIFHOEJMI { static constexpr ::std::uintptr_t rva = 0xC8CBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCIFHOEJMI"; using Fn = Fn_OCCIFHOEJMI; };
    ::System::Void OCCIFHOEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBPBALDKJC_OCCIFHOEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBPBALDKJC_OCCIFHOEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
