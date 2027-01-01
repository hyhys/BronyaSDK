#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define BCIEMOCBCCC_CTOR_OFFSET UNITYSDK_OFFSET(0xBB08DF0)
#define BCIEMOCBCCC_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xBB08DB0)
#define BCIEMOCBCCC_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xBB08E50)

namespace offsets {
struct BCIEMOCBCCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75654u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKDKOONONCG = 0x18u;
    static constexpr ::std::size_t kField_NAGNPIOHKEF = 0x20u;
    static constexpr ::std::size_t kField_NEECNLPLKJG = 0x28u;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB08DF0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xBB08DB0u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xBB08E50u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIEMOCBCCC_TypeDefinitionIndex = 75654u;
#pragma pack(push, 1)
class BCIEMOCBCCC : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::Animator* CKDKOONONCG; // 0x18
    ::UnityEngine::Transform* NAGNPIOHKEF; // 0x20
    ::UnityEngine::UI::RawImage* NEECNLPLKJG; // 0x28
    ::System::String* GEJIJFFILEB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB08DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIEMOCBCCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIEMOCBCCC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xBB08DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIEMOCBCCC_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIEMOCBCCC_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xBB08E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIEMOCBCCC_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIEMOCBCCC_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIEMOCBCCC) == 0x38, "BCIEMOCBCCC size mismatch");
static_assert(offsetof(BCIEMOCBCCC, CKDKOONONCG) == 0x18, "BCIEMOCBCCC.CKDKOONONCG offset mismatch");
static_assert(offsetof(BCIEMOCBCCC, NAGNPIOHKEF) == 0x20, "BCIEMOCBCCC.NAGNPIOHKEF offset mismatch");
static_assert(offsetof(BCIEMOCBCCC, NEECNLPLKJG) == 0x28, "BCIEMOCBCCC.NEECNLPLKJG offset mismatch");
static_assert(offsetof(BCIEMOCBCCC, GEJIJFFILEB) == 0x30, "BCIEMOCBCCC.GEJIJFFILEB offset mismatch");
UNITYSDK_DIAG_POP
