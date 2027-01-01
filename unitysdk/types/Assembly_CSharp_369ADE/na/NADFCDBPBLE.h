#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NADFCDBPBLE_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB7D70)
#define NADFCDBPBLE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAB7DF0)
#define NADFCDBPBLE_PAHMFNJPGCD_OFFSET UNITYSDK_OFFSET(0xCAB82F0)
#define NADFCDBPBLE_FDFMNKJBADM_OFFSET UNITYSDK_OFFSET(0xCAB8080)
#define NADFCDBPBLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAB8560)

namespace offsets {
struct NADFCDBPBLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54909u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB7D70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAB7DF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PAHMFNJPGCD = 0xCAB82F0u;
    static constexpr ::std::uintptr_t kRva_FDFMNKJBADM = 0xCAB8080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAB8560u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NADFCDBPBLE_TypeDefinitionIndex = 54909u;
#pragma pack(push, 1)
class NADFCDBPBLE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCCMAJJLHNJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HCCMAJJLHNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADFCDBPBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCCMAJJLHNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADFCDBPBLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAB7DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADFCDBPBLE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADFCDBPBLE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAHMFNJPGCD = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_PAHMFNJPGCD { static constexpr ::std::uintptr_t rva = 0xCAB82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHMFNJPGCD"; using Fn = Fn_PAHMFNJPGCD; };
    ::System::Boolean PAHMFNJPGCD(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADFCDBPBLE_PAHMFNJPGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADFCDBPBLE_PAHMFNJPGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDFMNKJBADM = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_FDFMNKJBADM { static constexpr ::std::uintptr_t rva = 0xCAB8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFMNKJBADM"; using Fn = Fn_FDFMNKJBADM; };
    ::System::Void FDFMNKJBADM(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADFCDBPBLE_FDFMNKJBADM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADFCDBPBLE_FDFMNKJBADM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAB8560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADFCDBPBLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADFCDBPBLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NADFCDBPBLE) == 0x30, "NADFCDBPBLE size mismatch");
static_assert(offsetof(NADFCDBPBLE, CKCHKBCBNIJ) == 0x28, "NADFCDBPBLE.CKCHKBCBNIJ offset mismatch");
UNITYSDK_DIAG_POP
