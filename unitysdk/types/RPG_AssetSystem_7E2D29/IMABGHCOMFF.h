#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMABGHCOMFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4693E0)
#define IMABGHCOMFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E469440)
#define IMABGHCOMFF_HCGIKFPKLOE_OFFSET UNITYSDK_OFFSET(0x1E467B90)
#define IMABGHCOMFF_AAACJMLFNMM_OFFSET UNITYSDK_OFFSET(0x1E467BA0)
#define IMABGHCOMFF_ADAJBOAFNNB_OFFSET UNITYSDK_OFFSET(0x1E467D10)
#define IMABGHCOMFF_OCNMECOOLON_OFFSET UNITYSDK_OFFSET(0x1E468FA0)
#define IMABGHCOMFF_NJEIKCMMJPG_OFFSET UNITYSDK_OFFSET(0x1E4690A0)
#define IMABGHCOMFF_FGDKCJPMBEG_OFFSET UNITYSDK_OFFSET(0x1E4691D0)
#define IMABGHCOMFF_GCDOMBALANG_OFFSET UNITYSDK_OFFSET(0x1E469360)
#define IMABGHCOMFF_ABPFENDKAME_OFFSET UNITYSDK_OFFSET(0x1E4685D0)

namespace offsets {
struct IMABGHCOMFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43137u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMIODKLGJHD = 0x10u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_EMKFBDEACMI = 0x20u;
    static constexpr ::std::size_t kField_CMFNKDKKGGI = 0x28u;
    static constexpr ::std::size_t kField_HKMGIBJNCFE = 0x2Cu;
    static constexpr ::std::size_t kField_BANLOOPBKLF = 0x2Du;
    static constexpr ::std::size_t kField_MDDJDEINLPM = 0x30u;
    static constexpr ::std::uint32_t kStatic_OLEEIPHBJKB = 0x4D2D0u;
    static constexpr ::std::uint32_t kStatic_FKDBKPHFEKF = 0x11560u;
    static constexpr ::std::uint32_t kStatic_MMIPPDHLFFC = 0x11564u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4693E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E469440u;
    static constexpr ::std::uintptr_t kRva_HCGIKFPKLOE = 0x1E467B90u;
    static constexpr ::std::uintptr_t kRva_AAACJMLFNMM = 0x1E467BA0u;
    static constexpr ::std::uintptr_t kRva_ADAJBOAFNNB = 0x1E467D10u;
    static constexpr ::std::uintptr_t kRva_OCNMECOOLON = 0x1E468FA0u;
    static constexpr ::std::uintptr_t kRva_NJEIKCMMJPG = 0x1E4690A0u;
    static constexpr ::std::uintptr_t kRva_FGDKCJPMBEG = 0x1E4691D0u;
    static constexpr ::std::uintptr_t kRva_GCDOMBALANG = 0x1E469360u;
    static constexpr ::std::uintptr_t kRva_ABPFENDKAME = 0x1E4685D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMABGHCOMFF_TypeDefinitionIndex = 43137u;
#pragma pack(push, 1)
class IMABGHCOMFF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::IMABGHCOMFF__u_u_c_u_DisplayClass19_0;
    ::Il2CppArray<::System::String*>* GMIODKLGJHD; // 0x10
    ::NINEMEMDNBK* DCOPELFHOLO; // 0x18
    ::Il2CppArray<::System::UInt32>* EMKFBDEACMI; // 0x20
    ::System::UInt32 CMFNKDKKGGI; // 0x28
    ::System::Boolean HKMGIBJNCFE; // 0x2C
    ::System::Boolean BANLOOPBKLF; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Double MDDJDEINLPM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Random** StaticGet_OLEEIPHBJKB() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(IMABGHCOMFF_TypeDefinitionIndex, 0x4D2D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FKDBKPHFEKF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IMABGHCOMFF_TypeDefinitionIndex, 0x11560u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MMIPPDHLFFC() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(IMABGHCOMFF_TypeDefinitionIndex, 0x11564u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4693E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E469440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCGIKFPKLOE = ::NINEMEMDNBK* (*)(void*, const ::MethodInfo*);
    struct Hook_HCGIKFPKLOE { static constexpr ::std::uintptr_t rva = 0x1E467B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGIKFPKLOE"; using Fn = Fn_HCGIKFPKLOE; };
    ::NINEMEMDNBK* HCGIKFPKLOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_HCGIKFPKLOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NINEMEMDNBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_HCGIKFPKLOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAACJMLFNMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAACJMLFNMM { static constexpr ::std::uintptr_t rva = 0x1E467BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAACJMLFNMM"; using Fn = Fn_AAACJMLFNMM; };
    ::System::Void AAACJMLFNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_AAACJMLFNMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_AAACJMLFNMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADAJBOAFNNB = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ADAJBOAFNNB { static constexpr ::std::uintptr_t rva = 0x1E467D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADAJBOAFNNB"; using Fn = Fn_ADAJBOAFNNB; };
    ::System::Boolean ADAJBOAFNNB(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_ADAJBOAFNNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_ADAJBOAFNNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCNMECOOLON = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OCNMECOOLON { static constexpr ::std::uintptr_t rva = 0x1E468FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMECOOLON"; using Fn = Fn_OCNMECOOLON; };
    ::System::Boolean OCNMECOOLON(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_OCNMECOOLON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_OCNMECOOLON_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJEIKCMMJPG = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJEIKCMMJPG { static constexpr ::std::uintptr_t rva = 0x1E4690A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEIKCMMJPG"; using Fn = Fn_NJEIKCMMJPG; };
    ::System::Boolean NJEIKCMMJPG(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_NJEIKCMMJPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_NJEIKCMMJPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGDKCJPMBEG = ::System::Int32 (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FGDKCJPMBEG { static constexpr ::std::uintptr_t rva = 0x1E4691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDKCJPMBEG"; using Fn = Fn_FGDKCJPMBEG; };
    ::System::Int32 FGDKCJPMBEG(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_FGDKCJPMBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_FGDKCJPMBEG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCDOMBALANG = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCDOMBALANG { static constexpr ::std::uintptr_t rva = 0x1E469360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDOMBALANG"; using Fn = Fn_GCDOMBALANG; };
    ::System::String* GCDOMBALANG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_GCDOMBALANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_GCDOMBALANG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABPFENDKAME = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::CIGLFKLHBGD>*, const ::MethodInfo*);
    struct Hook_ABPFENDKAME { static constexpr ::std::uintptr_t rva = 0x1E4685D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPFENDKAME"; using Fn = Fn_ABPFENDKAME; };
    ::System::Void ABPFENDKAME(::System::Int32 a1, ::Il2CppArray<::CIGLFKLHBGD>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMABGHCOMFF_ABPFENDKAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::CIGLFKLHBGD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMABGHCOMFF_ABPFENDKAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMABGHCOMFF) == 0x38, "IMABGHCOMFF size mismatch");
static_assert(offsetof(IMABGHCOMFF, GMIODKLGJHD) == 0x10, "IMABGHCOMFF.GMIODKLGJHD offset mismatch");
static_assert(offsetof(IMABGHCOMFF, DCOPELFHOLO) == 0x18, "IMABGHCOMFF.DCOPELFHOLO offset mismatch");
static_assert(offsetof(IMABGHCOMFF, EMKFBDEACMI) == 0x20, "IMABGHCOMFF.EMKFBDEACMI offset mismatch");
static_assert(offsetof(IMABGHCOMFF, CMFNKDKKGGI) == 0x28, "IMABGHCOMFF.CMFNKDKKGGI offset mismatch");
static_assert(offsetof(IMABGHCOMFF, HKMGIBJNCFE) == 0x2C, "IMABGHCOMFF.HKMGIBJNCFE offset mismatch");
static_assert(offsetof(IMABGHCOMFF, BANLOOPBKLF) == 0x2D, "IMABGHCOMFF.BANLOOPBKLF offset mismatch");
static_assert(offsetof(IMABGHCOMFF, MDDJDEINLPM) == 0x30, "IMABGHCOMFF.MDDJDEINLPM offset mismatch");
UNITYSDK_DIAG_POP
