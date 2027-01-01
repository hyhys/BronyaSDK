#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAJHGLLOKPD_CTOR_OFFSET UNITYSDK_OFFSET(0x17951E00)
#define BAJHGLLOKPD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17951E80)
#define BAJHGLLOKPD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17952400)
#define BAJHGLLOKPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17952450)
#define BAJHGLLOKPD_LBNAMFKJBHP_OFFSET UNITYSDK_OFFSET(0x17952170)
#define BAJHGLLOKPD_NJPCLELIKCN_OFFSET UNITYSDK_OFFSET(0x17952490)

namespace offsets {
struct BAJHGLLOKPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54907u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17951E00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17951E80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17952400u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17952450u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LBNAMFKJBHP = 0x17952170u;
    static constexpr ::std::uintptr_t kRva_NJPCLELIKCN = 0x17952490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAJHGLLOKPD_TypeDefinitionIndex = 54907u;
#pragma pack(push, 1)
class BAJHGLLOKPD : public ::Il2CppObject {
public:
    using u_u_c = ::BAJHGLLOKPD__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FMACLPPJNMB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17951E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FMACLPPJNMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAJHGLLOKPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FMACLPPJNMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAJHGLLOKPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17951E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAJHGLLOKPD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAJHGLLOKPD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17952400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAJHGLLOKPD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAJHGLLOKPD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17952450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAJHGLLOKPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAJHGLLOKPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LBNAMFKJBHP = ::System::Int32 (*)(void*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBNAMFKJBHP { static constexpr ::std::uintptr_t rva = 0x17952170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNAMFKJBHP"; using Fn = Fn_LBNAMFKJBHP; };
    ::System::Int32 LBNAMFKJBHP(::RPG::GameCore::ChenLingFesItemFilterType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAJHGLLOKPD_LBNAMFKJBHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAJHGLLOKPD_LBNAMFKJBHP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJPCLELIKCN = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJPCLELIKCN { static constexpr ::std::uintptr_t rva = 0x17952490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPCLELIKCN"; using Fn = Fn_NJPCLELIKCN; };
    ::System::Boolean NJPCLELIKCN(::NGFHCJIAOLH* a1, ::RPG::GameCore::ChenLingFesItemFilterType a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAJHGLLOKPD_NJPCLELIKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAJHGLLOKPD_NJPCLELIKCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAJHGLLOKPD) == 0x30, "BAJHGLLOKPD size mismatch");
static_assert(offsetof(BAJHGLLOKPD, CKCHKBCBNIJ) == 0x28, "BAJHGLLOKPD.CKCHKBCBNIJ offset mismatch");
UNITYSDK_DIAG_POP
