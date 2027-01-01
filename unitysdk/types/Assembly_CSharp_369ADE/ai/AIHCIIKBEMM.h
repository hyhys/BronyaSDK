#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIHCIIKBEMM_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2A3A0)
#define AIHCIIKBEMM_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A2AB80)
#define AIHCIIKBEMM_NDDBJDEFEGO_OFFSET UNITYSDK_OFFSET(0x12A2A1F0)
#define AIHCIIKBEMM_GPBHFGKIDHJ_OFFSET UNITYSDK_OFFSET(0x12A2A5A0)
#define AIHCIIKBEMM_ODIFMOOCFEP_OFFSET UNITYSDK_OFFSET(0x12A2A820)

namespace offsets {
struct AIHCIIKBEMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58247u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHIPJCHGJGC = 0x10u;
    static constexpr ::std::size_t kField_MFGMNHOKADJ = 0x18u;
    static constexpr ::std::size_t kField_BLGCIEBLPCD = 0x20u;
    static constexpr ::std::uint32_t kStatic_EPDJCKDFDIH = 0x2CE90u;
    static constexpr ::std::uint32_t kStatic_PPFOICKAIKM = 0x2CE98u;
    static constexpr ::std::uint32_t kStatic_JBGOKIGOHGD = 0x2CEA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2A3A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x12A2AB80u;
    static constexpr ::std::uintptr_t kRva_NDDBJDEFEGO = 0x12A2A1F0u;
    static constexpr ::std::uintptr_t kRva_GPBHFGKIDHJ = 0x12A2A5A0u;
    static constexpr ::std::uintptr_t kRva_ODIFMOOCFEP = 0x12A2A820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIHCIIKBEMM_TypeDefinitionIndex = 58247u;
#pragma pack(push, 1)
class AIHCIIKBEMM : public ::Il2CppObject {
public:
    ::Il2CppObject* CHIPJCHGJGC; // 0x10
    ::Il2CppArray<::Il2CppObject*>* MFGMNHOKADJ; // 0x18
    ::System::Int32 BLGCIEBLPCD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_EPDJCKDFDIH() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(AIHCIIKBEMM_TypeDefinitionIndex, 0x2CE90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_PPFOICKAIKM() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(AIHCIIKBEMM_TypeDefinitionIndex, 0x2CE98u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_JBGOKIGOHGD() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AIHCIIKBEMM_TypeDefinitionIndex, 0x2CEA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHCIIKBEMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHCIIKBEMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x12A2AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHCIIKBEMM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHCIIKBEMM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NDDBJDEFEGO = ::RPG::GameCore::EAnimSplitFrameEventType (*)(::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_NDDBJDEFEGO { static constexpr ::std::uintptr_t rva = 0x12A2A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDBJDEFEGO"; using Fn = Fn_NDDBJDEFEGO; };
    static ::RPG::GameCore::EAnimSplitFrameEventType NDDBJDEFEGO(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHCIIKBEMM_NDDBJDEFEGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EAnimSplitFrameEventType (*)(::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHCIIKBEMM_NDDBJDEFEGO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPBHFGKIDHJ = ::System::Void (*)(void*, ::Il2CppList<::GELIALJDFBL*>*, const ::MethodInfo*);
    struct Hook_GPBHFGKIDHJ { static constexpr ::std::uintptr_t rva = 0x12A2A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPBHFGKIDHJ"; using Fn = Fn_GPBHFGKIDHJ; };
    ::System::Void GPBHFGKIDHJ(::Il2CppList<::GELIALJDFBL*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHCIIKBEMM_GPBHFGKIDHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GELIALJDFBL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHCIIKBEMM_GPBHFGKIDHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODIFMOOCFEP = ::System::Void (*)(void*, ::Il2CppList<::GELIALJDFBL*>*, const ::MethodInfo*);
    struct Hook_ODIFMOOCFEP { static constexpr ::std::uintptr_t rva = 0x12A2A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODIFMOOCFEP"; using Fn = Fn_ODIFMOOCFEP; };
    ::System::Void ODIFMOOCFEP(::Il2CppList<::GELIALJDFBL*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHCIIKBEMM_ODIFMOOCFEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GELIALJDFBL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHCIIKBEMM_ODIFMOOCFEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIHCIIKBEMM) == 0x28, "AIHCIIKBEMM size mismatch");
static_assert(offsetof(AIHCIIKBEMM, CHIPJCHGJGC) == 0x10, "AIHCIIKBEMM.CHIPJCHGJGC offset mismatch");
static_assert(offsetof(AIHCIIKBEMM, MFGMNHOKADJ) == 0x18, "AIHCIIKBEMM.MFGMNHOKADJ offset mismatch");
static_assert(offsetof(AIHCIIKBEMM, BLGCIEBLPCD) == 0x20, "AIHCIIKBEMM.BLGCIEBLPCD offset mismatch");
UNITYSDK_DIAG_POP
