#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define NHGNHEEFBHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC4B600)
#define NHGNHEEFBHP_LEMEKFPJJFL_OFFSET UNITYSDK_OFFSET(0xCC48D40)
#define NHGNHEEFBHP_MFBGJOPDKPE_OFFSET UNITYSDK_OFFSET(0xCC4A120)
#define NHGNHEEFBHP_MFBGJOPDKPE_OFFSET_2 UNITYSDK_OFFSET(0xCC4A910)
#define NHGNHEEFBHP_NIDANNJMJII_OFFSET UNITYSDK_OFFSET(0xCC4A380)
#define NHGNHEEFBHP_JEAOGAEJCGA_OFFSET UNITYSDK_OFFSET(0xCC4AB80)
#define NHGNHEEFBHP_EFJGMADCEFA_OFFSET UNITYSDK_OFFSET(0xCC4B4D0)
#define NHGNHEEFBHP_HKCPGPNDOKI_OFFSET UNITYSDK_OFFSET(0xCC4A190)

namespace offsets {
struct NHGNHEEFBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56364u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC4B600u;
    static constexpr ::std::uintptr_t kRva_LEMEKFPJJFL = 0xCC48D40u;
    static constexpr ::std::uintptr_t kRva_MFBGJOPDKPE = 0xCC4A120u;
    static constexpr ::std::uintptr_t kRva_MFBGJOPDKPE_2 = 0xCC4A910u;
    static constexpr ::std::uintptr_t kRva_NIDANNJMJII = 0xCC4A380u;
    static constexpr ::std::uintptr_t kRva_JEAOGAEJCGA = 0xCC4AB80u;
    static constexpr ::std::uintptr_t kRva_EFJGMADCEFA = 0xCC4B4D0u;
    static constexpr ::std::uintptr_t kRva_HKCPGPNDOKI = 0xCC4A190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHGNHEEFBHP_TypeDefinitionIndex = 56364u;
#pragma pack(push, 1)
class NHGNHEEFBHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC4B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEMEKFPJJFL = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, ::Il2CppList<::RPG::GameCore::FixVec2>*, ::Il2CppList<::RPG::GameCore::FixVec2>*, const ::MethodInfo*);
    struct Hook_LEMEKFPJJFL { static constexpr ::std::uintptr_t rva = 0xCC48D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMEKFPJJFL"; using Fn = Fn_LEMEKFPJJFL; };
    static ::RPG::GameCore::FixVec2 LEMEKFPJJFL(::RPG::GameCore::FixPoint a1, ::Il2CppList<::RPG::GameCore::FixVec2>* a2, ::Il2CppList<::RPG::GameCore::FixVec2>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_LEMEKFPJJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::FixPoint, ::Il2CppList<::RPG::GameCore::FixVec2>*, ::Il2CppList<::RPG::GameCore::FixVec2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_LEMEKFPJJFL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MFBGJOPDKPE = ::RPG::GameCore::FixVec2 (*)(::Il2CppList<::RPG::GameCore::FixVec2>*, const ::MethodInfo*);
    struct Hook_MFBGJOPDKPE { static constexpr ::std::uintptr_t rva = 0xCC4A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFBGJOPDKPE"; using Fn = Fn_MFBGJOPDKPE; };
    static ::RPG::GameCore::FixVec2 MFBGJOPDKPE(::Il2CppList<::RPG::GameCore::FixVec2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_MFBGJOPDKPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::Il2CppList<::RPG::GameCore::FixVec2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_MFBGJOPDKPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MFBGJOPDKPE_2 = ::RPG::GameCore::FixVec2 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MFBGJOPDKPE_2 { static constexpr ::std::uintptr_t rva = 0xCC4A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFBGJOPDKPE"; using Fn = Fn_MFBGJOPDKPE_2; };
    static ::RPG::GameCore::FixVec2 MFBGJOPDKPE_2(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_MFBGJOPDKPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_MFBGJOPDKPE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NIDANNJMJII = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::FixVec2>*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::FixVec2>*, ::System::Int32, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_NIDANNJMJII { static constexpr ::std::uintptr_t rva = 0xCC4A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDANNJMJII"; using Fn = Fn_NIDANNJMJII; };
    static ::System::Void NIDANNJMJII(::Il2CppArray<::RPG::GameCore::FixVec2>* a1, ::System::Int32 a2, ::Il2CppArray<::RPG::GameCore::FixVec2>* a3, ::System::Int32 a4, ::RPG::GameCore::FixVec2* a5, ::RPG::GameCore::FixPoint* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_NIDANNJMJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::FixVec2>*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::FixVec2>*, ::System::Int32, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_NIDANNJMJII_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JEAOGAEJCGA = ::System::Void (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_JEAOGAEJCGA { static constexpr ::std::uintptr_t rva = 0xCC4AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAOGAEJCGA"; using Fn = Fn_JEAOGAEJCGA; };
    static ::System::Void JEAOGAEJCGA(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixVec2 a3, ::RPG::GameCore::FixVec2* a4, ::RPG::GameCore::FixPoint* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_JEAOGAEJCGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_JEAOGAEJCGA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EFJGMADCEFA = ::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EFJGMADCEFA { static constexpr ::std::uintptr_t rva = 0xCC4B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJGMADCEFA"; using Fn = Fn_EFJGMADCEFA; };
    static ::System::Boolean EFJGMADCEFA(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_EFJGMADCEFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_EFJGMADCEFA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKCPGPNDOKI = ::System::Boolean (*)(::Il2CppList<::RPG::GameCore::FixVec2>*, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HKCPGPNDOKI { static constexpr ::std::uintptr_t rva = 0xCC4A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCPGPNDOKI"; using Fn = Fn_HKCPGPNDOKI; };
    static ::System::Boolean HKCPGPNDOKI(::Il2CppList<::RPG::GameCore::FixVec2>* a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNHEEFBHP_HKCPGPNDOKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::GameCore::FixVec2>*, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNHEEFBHP_HKCPGPNDOKI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHGNHEEFBHP) == 0x10, "NHGNHEEFBHP size mismatch");
UNITYSDK_DIAG_POP
