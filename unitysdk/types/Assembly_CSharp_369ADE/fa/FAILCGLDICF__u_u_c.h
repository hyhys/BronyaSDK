#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAILCGLDICF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1706D5F0)
#define FAILCGLDICF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1706D630)
#define FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_0_OFFSET UNITYSDK_OFFSET(0x1706D640)
#define FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_1_OFFSET UNITYSDK_OFFSET(0x1706D6B0)
#define FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_2_OFFSET UNITYSDK_OFFSET(0x1706D720)

namespace offsets {
struct FAILCGLDICF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84188u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x1B7B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_2 = 0x1B7B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1B7C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0x1B7C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1706D5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1706D630u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_0 = 0x1706D640u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_1 = 0x1706D6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_2 = 0x1706D720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAILCGLDICF__u_u_c_TypeDefinitionIndex = 84188u;
#pragma pack(push, 1)
class FAILCGLDICF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAILCGLDICF__u_u_c_TypeDefinitionIndex, 0x1B7B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAILCGLDICF__u_u_c_TypeDefinitionIndex, 0x1B7B8u));
    }
    [[nodiscard]] static ::FAILCGLDICF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FAILCGLDICF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FAILCGLDICF__u_u_c_TypeDefinitionIndex, 0x1B7C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAILCGLDICF__u_u_c_TypeDefinitionIndex, 0x1B7C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1706D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1706D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_0 = ::System::Boolean (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1706D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffedCellsMaybeChanged>b__17_0"; using Fn = Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_0; };
    ::System::Boolean u_u_NotifyBuffedCellsMaybeChanged_b_u_17_0(::DIGCDGKOBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_1 = ::FBKKFMONGAA* (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0x1706D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffedCellsMaybeChanged>b__17_1"; using Fn = Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_1; };
    ::FBKKFMONGAA* u_u_NotifyBuffedCellsMaybeChanged_b_u_17_1(::DIGCDGKOBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBKKFMONGAA* (*)(void*, ::DIGCDGKOBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_2 = ::System::Boolean (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_2 { static constexpr ::std::uintptr_t rva = 0x1706D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffedCellsMaybeChanged>b__17_2"; using Fn = Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_2; };
    ::System::Boolean u_u_NotifyBuffedCellsMaybeChanged_b_u_17_2(::FBKKFMONGAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_U_U_C_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAILCGLDICF__u_u_c) == 0x10, "FAILCGLDICF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
