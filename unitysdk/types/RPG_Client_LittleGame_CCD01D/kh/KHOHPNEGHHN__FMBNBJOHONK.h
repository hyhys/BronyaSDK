#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHOHPNEGHHN_FMBNBJOHONK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8E13E0)
#define KHOHPNEGHHN_FMBNBJOHONK_FDNKPDJKMAL_OFFSET UNITYSDK_OFFSET(0x1E8E0DC0)
#define KHOHPNEGHHN_FMBNBJOHONK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E8E12D0)
#define KHOHPNEGHHN_FMBNBJOHONK_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E8E12E0)
#define KHOHPNEGHHN_FMBNBJOHONK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8E12F0)
#define KHOHPNEGHHN_FMBNBJOHONK_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E8E1340)
#define KHOHPNEGHHN_FMBNBJOHONK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E8E13A0)
#define KHOHPNEGHHN_FMBNBJOHONK_HPKIIJEGDLP_OFFSET UNITYSDK_OFFSET(0x1E8E0C50)
#define KHOHPNEGHHN_FMBNBJOHONK_NBLADDNNAGJ_OFFSET UNITYSDK_OFFSET(0x1E8E1030)

namespace offsets {
struct KHOHPNEGHHN__FMBNBJOHONK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44935u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_DEIMGIGLHLK = 0x14u;
    static constexpr ::std::size_t kField_ELKMJKNLJOD = 0x18u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x1Cu;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x20u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_KHFHONFDNMF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8E13E0u;
    static constexpr ::std::uintptr_t kRva_FDNKPDJKMAL = 0x1E8E0DC0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E8E12D0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1E8E12E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E8E12F0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E8E1340u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E8E13A0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_HPKIIJEGDLP = 0x1E8E0C50u;
    static constexpr ::std::uintptr_t kRva_NBLADDNNAGJ = 0x1E8E1030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHOHPNEGHHN__FMBNBJOHONK_TypeDefinitionIndex = 44935u;
#pragma pack(push, 1)
class KHOHPNEGHHN__FMBNBJOHONK : public ::Il2CppObject {
public:
    ::System::Single OJAHLJGABMJ; // 0x10
    ::System::Single DEIMGIGLHLK; // 0x14
    ::System::Single ELKMJKNLJOD; // 0x18
    ::System::Single PGMIOKKLHIE; // 0x1C
    ::System::UInt32 KDHPKOFLNFM; // 0x20
    ::System::Single m_Value_k_u_BackingField; // 0x24
    ::System::Boolean KHFHONFDNMF; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8E13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDNKPDJKMAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDNKPDJKMAL { static constexpr ::std::uintptr_t rva = 0x1E8E0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNKPDJKMAL"; using Fn = Fn_FDNKPDJKMAL; };
    ::System::Boolean FDNKPDJKMAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_FDNKPDJKMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_FDNKPDJKMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E8E12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1E8E12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E8E12F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E8E1340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E8E13A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HPKIIJEGDLP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HPKIIJEGDLP { static constexpr ::std::uintptr_t rva = 0x1E8E0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKIIJEGDLP"; using Fn = Fn_HPKIIJEGDLP; };
    ::System::Void HPKIIJEGDLP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_HPKIIJEGDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_HPKIIJEGDLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLADDNNAGJ = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NBLADDNNAGJ { static constexpr ::std::uintptr_t rva = 0x1E8E1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLADDNNAGJ"; using Fn = Fn_NBLADDNNAGJ; };
    ::System::Void NBLADDNNAGJ(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FMBNBJOHONK_NBLADDNNAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FMBNBJOHONK_NBLADDNNAGJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHOHPNEGHHN__FMBNBJOHONK) == 0x30, "KHOHPNEGHHN__FMBNBJOHONK size mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, OJAHLJGABMJ) == 0x10, "KHOHPNEGHHN__FMBNBJOHONK.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, DEIMGIGLHLK) == 0x14, "KHOHPNEGHHN__FMBNBJOHONK.DEIMGIGLHLK offset mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, ELKMJKNLJOD) == 0x18, "KHOHPNEGHHN__FMBNBJOHONK.ELKMJKNLJOD offset mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, PGMIOKKLHIE) == 0x1C, "KHOHPNEGHHN__FMBNBJOHONK.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, KDHPKOFLNFM) == 0x20, "KHOHPNEGHHN__FMBNBJOHONK.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, m_Value_k_u_BackingField) == 0x24, "KHOHPNEGHHN__FMBNBJOHONK.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(KHOHPNEGHHN__FMBNBJOHONK, KHFHONFDNMF) == 0x28, "KHOHPNEGHHN__FMBNBJOHONK.KHFHONFDNMF offset mismatch");
UNITYSDK_DIAG_POP
