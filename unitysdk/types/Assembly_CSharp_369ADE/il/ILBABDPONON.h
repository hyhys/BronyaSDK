#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define ILBABDPONON_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4F230)
#define ILBABDPONON_BIDDGGLKMIH_OFFSET UNITYSDK_OFFSET(0xBE4F240)
#define ILBABDPONON_ACCAONHAHHE_OFFSET UNITYSDK_OFFSET(0xBE4F2A0)
#define ILBABDPONON_DKOAEFPLBHH_OFFSET UNITYSDK_OFFSET(0xBE4F460)
#define ILBABDPONON_ADJKAFJMGKE_OFFSET UNITYSDK_OFFSET(0xBE4F4E0)
#define ILBABDPONON_FLIPISMARKED_B_3_0_OFFSET UNITYSDK_OFFSET(0xBE4F530)

namespace offsets {
struct ILBABDPONON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65383u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEGMJMPBGHH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE4F230u;
    static constexpr ::std::uintptr_t kRva_BIDDGGLKMIH = 0xBE4F240u;
    static constexpr ::std::uintptr_t kRva_ACCAONHAHHE = 0xBE4F2A0u;
    static constexpr ::std::uintptr_t kRva_DKOAEFPLBHH = 0xBE4F460u;
    static constexpr int kSlot_DKOAEFPLBHH = 5;
    static constexpr ::std::uintptr_t kRva_ADJKAFJMGKE = 0xBE4F4E0u;
    static constexpr int kSlot_ADJKAFJMGKE = 6;
    static constexpr ::std::uintptr_t kRva_m_FlipIsMarked_b_u_3_0 = 0xBE4F530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBABDPONON_TypeDefinitionIndex = 65383u;
#pragma pack(push, 1)
class ILBABDPONON : public ::BHPMNMMGLHI {
public:
    ::CHEJAGNIKMJ* LEGMJMPBGHH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHEJAGNIKMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE4F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHEJAGNIKMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILBABDPONON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHEJAGNIKMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILBABDPONON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIDDGGLKMIH = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_BIDDGGLKMIH { static constexpr ::std::uintptr_t rva = 0xBE4F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDGGLKMIH"; using Fn = Fn_BIDDGGLKMIH; };
    ::System::Boolean BIDDGGLKMIH(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILBABDPONON_BIDDGGLKMIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILBABDPONON_BIDDGGLKMIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACCAONHAHHE = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_ACCAONHAHHE { static constexpr ::std::uintptr_t rva = 0xBE4F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCAONHAHHE"; using Fn = Fn_ACCAONHAHHE; };
    ::RPG::Client::Promises::IPromise* ACCAONHAHHE(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILBABDPONON_ACCAONHAHHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILBABDPONON_ACCAONHAHHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKOAEFPLBHH = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_DKOAEFPLBHH { static constexpr ::std::uintptr_t rva = 0xBE4F460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DKOAEFPLBHH"; using Fn = Fn_DKOAEFPLBHH; };
    ::System::Boolean DKOAEFPLBHH(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILBABDPONON_DKOAEFPLBHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILBABDPONON_DKOAEFPLBHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKOAEFPLBHH(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ADJKAFJMGKE = ::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_ADJKAFJMGKE { static constexpr ::std::uintptr_t rva = 0xBE4F4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ADJKAFJMGKE"; using Fn = Fn_ADJKAFJMGKE; };
    ::RPG::Client::Promises::IPromise* ADJKAFJMGKE(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILBABDPONON_ADJKAFJMGKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILBABDPONON_ADJKAFJMGKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ADJKAFJMGKE(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_FlipIsMarked_b_u_3_0 = ::System::Void (*)(void*, ::HEOOJBGLBCF*, const ::MethodInfo*);
    struct Hook_m_FlipIsMarked_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xBE4F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FlipIsMarked>b__3_0"; using Fn = Fn_m_FlipIsMarked_b_u_3_0; };
    ::System::Void m_FlipIsMarked_b_u_3_0(::HEOOJBGLBCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILBABDPONON_FLIPISMARKED_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEOOJBGLBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILBABDPONON_FLIPISMARKED_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBABDPONON) == 0x28, "ILBABDPONON size mismatch");
static_assert(offsetof(ILBABDPONON, LEGMJMPBGHH) == 0x20, "ILBABDPONON.LEGMJMPBGHH offset mismatch");
UNITYSDK_DIAG_POP
