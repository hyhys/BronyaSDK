#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEMKNPIFMBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define POIBLOGGEGB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4C6450)
#define POIBLOGGEGB_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xD4C6460)
#define POIBLOGGEGB_IOAAJIKPFOA_OFFSET UNITYSDK_OFFSET(0xD4C6E30)
#define POIBLOGGEGB_FPJKDKHNBFP_OFFSET UNITYSDK_OFFSET(0xD4C6870)
#define POIBLOGGEGB_OIBBGLOFMPO_OFFSET UNITYSDK_OFFSET(0xD4C6690)

namespace offsets {
struct POIBLOGGEGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56671u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4C6450u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xD4C6460u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
    static constexpr ::std::uintptr_t kRva_IOAAJIKPFOA = 0xD4C6E30u;
    static constexpr ::std::uintptr_t kRva_FPJKDKHNBFP = 0xD4C6870u;
    static constexpr ::std::uintptr_t kRva_OIBBGLOFMPO = 0xD4C6690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POIBLOGGEGB_TypeDefinitionIndex = 56671u;
#pragma pack(push, 1)
class POIBLOGGEGB : public ::BEMKNPIFMBI {
public:
    ::RPG::GameCore::ChoseSequencedSkillAxis* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChoseSequencedSkillAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4C6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChoseSequencedSkillAxis* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIBLOGGEGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChoseSequencedSkillAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIBLOGGEGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xD4C6460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIBLOGGEGB_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIBLOGGEGB_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IOAAJIKPFOA = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOAAJIKPFOA { static constexpr ::std::uintptr_t rva = 0xD4C6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAAJIKPFOA"; using Fn = Fn_IOAAJIKPFOA; };
    ::System::Boolean IOAAJIKPFOA(::OONGDLIDJJJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIBLOGGEGB_IOAAJIKPFOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIBLOGGEGB_IOAAJIKPFOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPJKDKHNBFP = ::System::Void (*)(void*, ::OONGDLIDJJJ*, ::DKNHMEHFNDB*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_FPJKDKHNBFP { static constexpr ::std::uintptr_t rva = 0xD4C6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJKDKHNBFP"; using Fn = Fn_FPJKDKHNBFP; };
    ::System::Void FPJKDKHNBFP(::OONGDLIDJJJ* a1, ::DKNHMEHFNDB* a2, ::Il2CppList<::System::UInt32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIBLOGGEGB_FPJKDKHNBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OONGDLIDJJJ*, ::DKNHMEHFNDB*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIBLOGGEGB_FPJKDKHNBFP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OIBBGLOFMPO = ::Il2CppArray<::DKNHMEHFNDB*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OIBBGLOFMPO { static constexpr ::std::uintptr_t rva = 0xD4C6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBBGLOFMPO"; using Fn = Fn_OIBBGLOFMPO; };
    ::Il2CppArray<::DKNHMEHFNDB*>* OIBBGLOFMPO(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIBLOGGEGB_OIBBGLOFMPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::DKNHMEHFNDB*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIBLOGGEGB_OIBBGLOFMPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POIBLOGGEGB) == 0x20, "POIBLOGGEGB size mismatch");
static_assert(offsetof(POIBLOGGEGB, IGHAHBNLIJA) == 0x18, "POIBLOGGEGB.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
