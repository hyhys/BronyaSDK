#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCBJBGMPNC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D209A0)
#define AKCBJBGMPNC_ACDGPABGIFE_OFFSET UNITYSDK_OFFSET(0x16D20BB0)
#define AKCBJBGMPNC_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x16D20D00)
#define AKCBJBGMPNC_OODNNFMLDCH_OFFSET UNITYSDK_OFFSET(0x16D20DD0)
#define AKCBJBGMPNC_KDJANOAPAFO_OFFSET UNITYSDK_OFFSET(0x16D20F00)
#define AKCBJBGMPNC_FFEOOBGDLCN_OFFSET UNITYSDK_OFFSET(0x16D20FF0)

namespace offsets {
struct AKCBJBGMPNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72383u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCJJJIFPIBE = 0x10u;
    static constexpr ::std::size_t kField_EGMMEMMOBCE = 0x18u;
    static constexpr ::std::size_t kField_HMFAHECCONK = 0x20u;
    static constexpr ::std::size_t kField_CAJFLBCFGLD = 0x28u;
    static constexpr ::std::size_t kField_MJPPOIHKCCB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D209A0u;
    static constexpr ::std::uintptr_t kRva_ACDGPABGIFE = 0x16D20BB0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x16D20D00u;
    static constexpr ::std::uintptr_t kRva_OODNNFMLDCH = 0x16D20DD0u;
    static constexpr ::std::uintptr_t kRva_KDJANOAPAFO = 0x16D20F00u;
    static constexpr ::std::uintptr_t kRva_FFEOOBGDLCN = 0x16D20FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKCBJBGMPNC_TypeDefinitionIndex = 72383u;
#pragma pack(push, 1)
class AKCBJBGMPNC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::KBGKAMMKDCE*>* OCJJJIFPIBE; // 0x10
    ::Il2CppList<::KBGKAMMKDCE*>* EGMMEMMOBCE; // 0x18
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>* HMFAHECCONK; // 0x20
    ::System::Int32 CAJFLBCFGLD; // 0x28
    ::System::UInt32 MJPPOIHKCCB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D209A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCBJBGMPNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCBJBGMPNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACDGPABGIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDGPABGIFE { static constexpr ::std::uintptr_t rva = 0x16D20BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDGPABGIFE"; using Fn = Fn_ACDGPABGIFE; };
    ::System::Void ACDGPABGIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCBJBGMPNC_ACDGPABGIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCBJBGMPNC_ACDGPABGIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x16D20D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCBJBGMPNC_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCBJBGMPNC_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OODNNFMLDCH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OODNNFMLDCH { static constexpr ::std::uintptr_t rva = 0x16D20DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OODNNFMLDCH"; using Fn = Fn_OODNNFMLDCH; };
    ::System::Void OODNNFMLDCH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCBJBGMPNC_OODNNFMLDCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCBJBGMPNC_OODNNFMLDCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDJANOAPAFO = ::KBGKAMMKDCE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDJANOAPAFO { static constexpr ::std::uintptr_t rva = 0x16D20F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJANOAPAFO"; using Fn = Fn_KDJANOAPAFO; };
    ::KBGKAMMKDCE* KDJANOAPAFO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCBJBGMPNC_KDJANOAPAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBGKAMMKDCE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCBJBGMPNC_KDJANOAPAFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFEOOBGDLCN = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::FHOLDPBFDLO**, const ::MethodInfo*);
    struct Hook_FFEOOBGDLCN { static constexpr ::std::uintptr_t rva = 0x16D20FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFEOOBGDLCN"; using Fn = Fn_FFEOOBGDLCN; };
    ::System::Void FFEOOBGDLCN(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, ::FHOLDPBFDLO** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCBJBGMPNC_FFEOOBGDLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::FHOLDPBFDLO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCBJBGMPNC_FFEOOBGDLCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKCBJBGMPNC) == 0x30, "AKCBJBGMPNC size mismatch");
static_assert(offsetof(AKCBJBGMPNC, OCJJJIFPIBE) == 0x10, "AKCBJBGMPNC.OCJJJIFPIBE offset mismatch");
static_assert(offsetof(AKCBJBGMPNC, EGMMEMMOBCE) == 0x18, "AKCBJBGMPNC.EGMMEMMOBCE offset mismatch");
static_assert(offsetof(AKCBJBGMPNC, HMFAHECCONK) == 0x20, "AKCBJBGMPNC.HMFAHECCONK offset mismatch");
static_assert(offsetof(AKCBJBGMPNC, CAJFLBCFGLD) == 0x28, "AKCBJBGMPNC.CAJFLBCFGLD offset mismatch");
static_assert(offsetof(AKCBJBGMPNC, MJPPOIHKCCB) == 0x2C, "AKCBJBGMPNC.MJPPOIHKCCB offset mismatch");
UNITYSDK_DIAG_POP
