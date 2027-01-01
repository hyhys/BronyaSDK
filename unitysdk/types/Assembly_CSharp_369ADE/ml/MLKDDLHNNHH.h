#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLKDDLHNNHH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA01DD0)
#define MLKDDLHNNHH_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA019C0)
#define MLKDDLHNNHH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCA01A80)
#define MLKDDLHNNHH_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xCA01B40)
#define MLKDDLHNNHH_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xCA01BF0)
#define MLKDDLHNNHH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCA01D10)
#define MLKDDLHNNHH_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCA01D50)
#define MLKDDLHNNHH_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xCA01D90)

namespace offsets {
struct MLKDDLHNNHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74306u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x10u;
    static constexpr ::std::size_t kField_MEIOBBAOACJ = 0x18u;
    static constexpr ::std::size_t kField_APHAAOCDAGN = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA01DD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCA019C0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCA01A80u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xCA01B40u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xCA01BF0u;
    static constexpr int kSlot_KAOLPGACCID = 5;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCA01D10u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xCA01D50u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xCA01D90u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLKDDLHNNHH_TypeDefinitionIndex = 74306u;
#pragma pack(push, 1)
class MLKDDLHNNHH : public ::Il2CppObject {
public:
    ::Il2CppObject* LGAOOKPFIMF; // 0x10
    ::System::Boolean MEIOBBAOACJ; // 0x18
    ::System::Boolean APHAAOCDAGN; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA01DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCA019C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCA01A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DDKJIMBJBMH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xCA01B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Void DDKJIMBJBMH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_DDKJIMBJBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_DDKJIMBJBMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xCA01BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCA01D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xCA01D50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xCA01D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKDDLHNNHH_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKDDLHNNHH_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLKDDLHNNHH) == 0x20, "MLKDDLHNNHH size mismatch");
static_assert(offsetof(MLKDDLHNNHH, LGAOOKPFIMF) == 0x10, "MLKDDLHNNHH.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(MLKDDLHNNHH, MEIOBBAOACJ) == 0x18, "MLKDDLHNNHH.MEIOBBAOACJ offset mismatch");
static_assert(offsetof(MLKDDLHNNHH, APHAAOCDAGN) == 0x19, "MLKDDLHNNHH.APHAAOCDAGN offset mismatch");
UNITYSDK_DIAG_POP
