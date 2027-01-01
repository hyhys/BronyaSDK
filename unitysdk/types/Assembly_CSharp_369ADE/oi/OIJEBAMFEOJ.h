#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIJEBAMFEOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF88020)
#define OIJEBAMFEOJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF88050)
#define OIJEBAMFEOJ_OLCDGLIGMIK_OFFSET UNITYSDK_OFFSET(0xCF88A30)
#define OIJEBAMFEOJ_IJCIMJBOGCJ_OFFSET UNITYSDK_OFFSET(0xCF886D0)
#define OIJEBAMFEOJ_CIADNCBDFDL_OFFSET UNITYSDK_OFFSET(0xCF888D0)

namespace offsets {
struct OIJEBAMFEOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF88020u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF88050u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OLCDGLIGMIK = 0xCF88A30u;
    static constexpr ::std::uintptr_t kRva_IJCIMJBOGCJ = 0xCF886D0u;
    static constexpr ::std::uintptr_t kRva_CIADNCBDFDL = 0xCF888D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIJEBAMFEOJ_TypeDefinitionIndex = 57455u;
#pragma pack(push, 1)
class OIJEBAMFEOJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LockActionDelayChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF88020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LockActionDelayChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJEBAMFEOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LockActionDelayChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJEBAMFEOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF88050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJEBAMFEOJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJEBAMFEOJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OLCDGLIGMIK = ::IIGFBMADNLB* (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLCDGLIGMIK { static constexpr ::std::uintptr_t rva = 0xCF88A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCDGLIGMIK"; using Fn = Fn_OLCDGLIGMIK; };
    ::IIGFBMADNLB* OLCDGLIGMIK(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJEBAMFEOJ_OLCDGLIGMIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIGFBMADNLB* (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJEBAMFEOJ_OLCDGLIGMIK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJCIMJBOGCJ = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::IIGFBMADNLB*, const ::MethodInfo*);
    struct Hook_IJCIMJBOGCJ { static constexpr ::std::uintptr_t rva = 0xCF886D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCIMJBOGCJ"; using Fn = Fn_IJCIMJBOGCJ; };
    ::System::Void IJCIMJBOGCJ(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::IIGFBMADNLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJEBAMFEOJ_IJCIMJBOGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::IIGFBMADNLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJEBAMFEOJ_IJCIMJBOGCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIADNCBDFDL = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_CIADNCBDFDL { static constexpr ::std::uintptr_t rva = 0xCF888D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIADNCBDFDL"; using Fn = Fn_CIADNCBDFDL; };
    ::System::Void CIADNCBDFDL(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJEBAMFEOJ_CIADNCBDFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJEBAMFEOJ_CIADNCBDFDL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
