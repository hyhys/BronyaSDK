#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEMKNPIFMBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KEIMNPJIHIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F2950)
#define KEIMNPJIHIF_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xC2F2960)
#define KEIMNPJIHIF_OHEGIKMCAFN_OFFSET UNITYSDK_OFFSET(0xC2F2A10)
#define KEIMNPJIHIF_DECJJKDJKHK_OFFSET UNITYSDK_OFFSET(0xC2F2B60)
#define KEIMNPJIHIF_JIPKLCDFGNE_OFFSET UNITYSDK_OFFSET(0xC2F2C30)

namespace offsets {
struct KEIMNPJIHIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56666u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F2950u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xC2F2960u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
    static constexpr ::std::uintptr_t kRva_OHEGIKMCAFN = 0xC2F2A10u;
    static constexpr ::std::uintptr_t kRva_DECJJKDJKHK = 0xC2F2B60u;
    static constexpr ::std::uintptr_t kRva_JIPKLCDFGNE = 0xC2F2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEIMNPJIHIF_TypeDefinitionIndex = 56666u;
#pragma pack(push, 1)
class KEIMNPJIHIF : public ::BEMKNPIFMBI {
public:
    ::RPG::GameCore::CheckSkillUsabilityAxis* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CheckSkillUsabilityAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CheckSkillUsabilityAxis* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMNPJIHIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CheckSkillUsabilityAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMNPJIHIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xC2F2960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMNPJIHIF_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMNPJIHIF_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OHEGIKMCAFN = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_OHEGIKMCAFN { static constexpr ::std::uintptr_t rva = 0xC2F2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEGIKMCAFN"; using Fn = Fn_OHEGIKMCAFN; };
    ::System::Boolean OHEGIKMCAFN(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMNPJIHIF_OHEGIKMCAFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMNPJIHIF_OHEGIKMCAFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DECJJKDJKHK = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_DECJJKDJKHK { static constexpr ::std::uintptr_t rva = 0xC2F2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECJJKDJKHK"; using Fn = Fn_DECJJKDJKHK; };
    ::System::Boolean DECJJKDJKHK(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMNPJIHIF_DECJJKDJKHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMNPJIHIF_DECJJKDJKHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIPKLCDFGNE = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_JIPKLCDFGNE { static constexpr ::std::uintptr_t rva = 0xC2F2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPKLCDFGNE"; using Fn = Fn_JIPKLCDFGNE; };
    ::System::Boolean JIPKLCDFGNE(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMNPJIHIF_JIPKLCDFGNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMNPJIHIF_JIPKLCDFGNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEIMNPJIHIF) == 0x20, "KEIMNPJIHIF size mismatch");
static_assert(offsetof(KEIMNPJIHIF, IGHAHBNLIJA) == 0x18, "KEIMNPJIHIF.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
