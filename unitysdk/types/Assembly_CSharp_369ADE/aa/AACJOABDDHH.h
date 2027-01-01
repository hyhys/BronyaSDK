#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AACJOABDDHH_CTOR_OFFSET UNITYSDK_OFFSET(0xBA6B520)
#define AACJOABDDHH_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xBA6B510)
#define AACJOABDDHH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA6B550)
#define AACJOABDDHH_JBKBBNFJAKN_OFFSET UNITYSDK_OFFSET(0xBA6B7F0)
#define AACJOABDDHH_ONSKIP_OFFSET UNITYSDK_OFFSET(0xBA6B840)
#define AACJOABDDHH_EJIMKKKBODI_OFFSET UNITYSDK_OFFSET(0xBA6B5A0)

namespace offsets {
struct AACJOABDDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA6B520u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xBA6B510u;
    static constexpr int kSlot_get_ForceSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBA6B550u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JBKBBNFJAKN = 0xBA6B7F0u;
    static constexpr int kSlot_JBKBBNFJAKN = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xBA6B840u;
    static constexpr int kSlot_OnSkip = 12;
    static constexpr ::std::uintptr_t kRva_EJIMKKKBODI = 0xBA6B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AACJOABDDHH_TypeDefinitionIndex = 55750u;
#pragma pack(push, 1)
class AACJOABDDHH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UnLockPlayerControl*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA6B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UnLockPlayerControl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AACJOABDDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UnLockPlayerControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AACJOABDDHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xBA6B510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AACJOABDDHH_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AACJOABDDHH_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBA6B550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AACJOABDDHH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AACJOABDDHH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JBKBBNFJAKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBKBBNFJAKN { static constexpr ::std::uintptr_t rva = 0xBA6B7F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JBKBBNFJAKN"; using Fn = Fn_JBKBBNFJAKN; };
    ::System::Void JBKBBNFJAKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AACJOABDDHH_JBKBBNFJAKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AACJOABDDHH_JBKBBNFJAKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBKBBNFJAKN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xBA6B840u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AACJOABDDHH_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AACJOABDDHH_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EJIMKKKBODI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJIMKKKBODI { static constexpr ::std::uintptr_t rva = 0xBA6B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJIMKKKBODI"; using Fn = Fn_EJIMKKKBODI; };
    ::System::Void EJIMKKKBODI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AACJOABDDHH_EJIMKKKBODI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AACJOABDDHH_EJIMKKKBODI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
