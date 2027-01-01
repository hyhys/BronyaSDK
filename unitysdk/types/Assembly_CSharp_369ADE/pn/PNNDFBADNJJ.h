#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNNDFBADNJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ADAE0)
#define PNNDFBADNJJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD4ADD80)
#define PNNDFBADNJJ_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xD4ADDF0)
#define PNNDFBADNJJ_DGGNHPBDFDM_OFFSET UNITYSDK_OFFSET(0xD4AE0C0)
#define PNNDFBADNJJ_BKDCMOJMNDL_OFFSET UNITYSDK_OFFSET(0xD4AE460)
#define PNNDFBADNJJ_PLKABJDCOCH_OFFSET UNITYSDK_OFFSET(0xD4AE540)
#define PNNDFBADNJJ_FIOFKNHMPCD_OFFSET UNITYSDK_OFFSET(0xD4AE050)
#define PNNDFBADNJJ_GFDIDMJHFDA_OFFSET UNITYSDK_OFFSET(0xD4ADFD0)
#define PNNDFBADNJJ_NAKLCDFEOCE_OFFSET UNITYSDK_OFFSET(0xD4AE360)

namespace offsets {
struct PNNDFBADNJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87375u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDGKBOMPLBP = 0x10u;
    static constexpr ::std::size_t kField_AAPNEOJKEIH = 0x18u;
    static constexpr ::std::size_t kField_GDEEJGLLLHA = 0x20u;
    static constexpr ::std::size_t kField_HOFHCMFOLIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4ADAE0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD4ADD80u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xD4ADDF0u;
    static constexpr ::std::uintptr_t kRva_DGGNHPBDFDM = 0xD4AE0C0u;
    static constexpr ::std::uintptr_t kRva_BKDCMOJMNDL = 0xD4AE460u;
    static constexpr ::std::uintptr_t kRva_PLKABJDCOCH = 0xD4AE540u;
    static constexpr ::std::uintptr_t kRva_FIOFKNHMPCD = 0xD4AE050u;
    static constexpr ::std::uintptr_t kRva_GFDIDMJHFDA = 0xD4ADFD0u;
    static constexpr ::std::uintptr_t kRva_NAKLCDFEOCE = 0xD4AE360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNDFBADNJJ_TypeDefinitionIndex = 87375u;
#pragma pack(push, 1)
class PNNDFBADNJJ : public ::Il2CppObject {
public:
    using PointState = ::PNNDFBADNJJ__PointState;
    ::Il2CppArray<::RPG::Client::UIStateCtrl*>* MDGKBOMPLBP; // 0x10
    ::Il2CppArray<::RPG::Client::UIStateCtrl*>* AAPNEOJKEIH; // 0x18
    ::Il2CppArray<::PNNDFBADNJJ__PointState>* GDEEJGLLLHA; // 0x20
    ::System::Boolean HOFHCMFOLIN; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4ADAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIStateCtrl* a1, ::RPG::Client::UIStateCtrl* a2, ::RPG::Client::UIStateCtrl* a3, ::RPG::Client::UIStateCtrl* a4, ::RPG::Client::UIStateCtrl* a5, ::RPG::Client::UIStateCtrl* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD4ADD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xD4ADDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGGNHPBDFDM = ::System::Void (*)(void*, ::System::Int32, ::PNNDFBADNJJ__PointState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGGNHPBDFDM { static constexpr ::std::uintptr_t rva = 0xD4AE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGNHPBDFDM"; using Fn = Fn_DGGNHPBDFDM; };
    ::System::Void DGGNHPBDFDM(::System::Int32 a1, ::PNNDFBADNJJ__PointState a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_DGGNHPBDFDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::PNNDFBADNJJ__PointState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_DGGNHPBDFDM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BKDCMOJMNDL = ::System::Void (*)(::RPG::Client::UIStateCtrl*, ::PNNDFBADNJJ__PointState, ::PNNDFBADNJJ__PointState, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKDCMOJMNDL { static constexpr ::std::uintptr_t rva = 0xD4AE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDCMOJMNDL"; using Fn = Fn_BKDCMOJMNDL; };
    static ::System::Void BKDCMOJMNDL(::RPG::Client::UIStateCtrl* a1, ::PNNDFBADNJJ__PointState a2, ::PNNDFBADNJJ__PointState a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_BKDCMOJMNDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIStateCtrl*, ::PNNDFBADNJJ__PointState, ::PNNDFBADNJJ__PointState, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_BKDCMOJMNDL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PLKABJDCOCH = ::System::Void (*)(::RPG::Client::UIStateCtrl*, ::PNNDFBADNJJ__PointState, ::PNNDFBADNJJ__PointState, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLKABJDCOCH { static constexpr ::std::uintptr_t rva = 0xD4AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKABJDCOCH"; using Fn = Fn_PLKABJDCOCH; };
    static ::System::Void PLKABJDCOCH(::RPG::Client::UIStateCtrl* a1, ::PNNDFBADNJJ__PointState a2, ::PNNDFBADNJJ__PointState a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_PLKABJDCOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIStateCtrl*, ::PNNDFBADNJJ__PointState, ::PNNDFBADNJJ__PointState, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_PLKABJDCOCH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FIOFKNHMPCD = ::PNNDFBADNJJ__PointState (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FIOFKNHMPCD { static constexpr ::std::uintptr_t rva = 0xD4AE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOFKNHMPCD"; using Fn = Fn_FIOFKNHMPCD; };
    static ::PNNDFBADNJJ__PointState FIOFKNHMPCD(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_FIOFKNHMPCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNNDFBADNJJ__PointState (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_FIOFKNHMPCD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GFDIDMJHFDA = ::System::Int32 (*)(::Il2CppArray<::PNNDFBADNJJ__PointState>*, const ::MethodInfo*);
    struct Hook_GFDIDMJHFDA { static constexpr ::std::uintptr_t rva = 0xD4ADFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDIDMJHFDA"; using Fn = Fn_GFDIDMJHFDA; };
    static ::System::Int32 GFDIDMJHFDA(::Il2CppArray<::PNNDFBADNJJ__PointState>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_GFDIDMJHFDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::PNNDFBADNJJ__PointState>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_GFDIDMJHFDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NAKLCDFEOCE = ::System::Void (*)(::RPG::Client::UIStateCtrl*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAKLCDFEOCE { static constexpr ::std::uintptr_t rva = 0xD4AE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKLCDFEOCE"; using Fn = Fn_NAKLCDFEOCE; };
    static ::System::Void NAKLCDFEOCE(::RPG::Client::UIStateCtrl* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNDFBADNJJ_NAKLCDFEOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIStateCtrl*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNDFBADNJJ_NAKLCDFEOCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNDFBADNJJ) == 0x30, "PNNDFBADNJJ size mismatch");
static_assert(offsetof(PNNDFBADNJJ, MDGKBOMPLBP) == 0x10, "PNNDFBADNJJ.MDGKBOMPLBP offset mismatch");
static_assert(offsetof(PNNDFBADNJJ, AAPNEOJKEIH) == 0x18, "PNNDFBADNJJ.AAPNEOJKEIH offset mismatch");
static_assert(offsetof(PNNDFBADNJJ, GDEEJGLLLHA) == 0x20, "PNNDFBADNJJ.GDEEJGLLLHA offset mismatch");
static_assert(offsetof(PNNDFBADNJJ, HOFHCMFOLIN) == 0x28, "PNNDFBADNJJ.HOFHCMFOLIN offset mismatch");
UNITYSDK_DIAG_POP
