#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRIVISIONSPEED_CTOR_OFFSET UNITYSDK_OFFSET(0xF796990)
#define RPG_CLIENT_TRIVISIONSPEED_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7969A0)
#define RPG_CLIENT_TRIVISIONSPEED_UPDATE_OFFSET UNITYSDK_OFFSET(0xF796560)
#define RPG_CLIENT_TRIVISIONSPEED_GETTEXTURENUM_OFFSET UNITYSDK_OFFSET(0xF796730)
#define RPG_CLIENT_TRIVISIONSPEED_MFGBCAMBEAJ_OFFSET UNITYSDK_OFFSET(0xF796840)

namespace RPG::Client {
namespace offsets {
struct TrivisionSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73902u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::size_t kField_AnimCurve = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_TextureNum = 0x2Cu;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x30u;
    static constexpr ::std::size_t kField_HIIIDLPCOHK = 0x38u;
    static constexpr ::std::size_t kField_IDGFNFGGDOL = 0x40u;
    static constexpr ::std::size_t kField_MainTex_BoardID = 0x48u;
    static constexpr ::std::size_t kField_SecondTex_BoardID = 0x4Cu;
    static constexpr ::std::size_t kField_ThirdTex_BoardID = 0x50u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x54u;
    static constexpr ::std::size_t kField_EFHJOCLFEFD = 0x58u;
    static constexpr ::std::uint32_t kStatic_FNGOBPOJMMD = 0xCFB0u;
    static constexpr ::std::uint32_t kStatic_DJJLMOOBPLP = 0xCFB4u;
    static constexpr ::std::uint32_t kStatic_BIKDJFJELDN = 0xCFB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF796990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7969A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF796560u;
    static constexpr ::std::uintptr_t kRva_GetTextureNum = 0xF796730u;
    static constexpr ::std::uintptr_t kRva_MFGBCAMBEAJ = 0xF796840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrivisionSpeed_TypeDefinitionIndex = 73902u;
#pragma pack(push, 1)
class TrivisionSpeed : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* Property; // 0x18
    ::UnityEngine::AnimationCurve* AnimCurve; // 0x20
    ::System::Single Duration; // 0x28
    ::System::Int32 TextureNum; // 0x2C
    ::UnityEngine::Renderer* OJAHLJGABMJ; // 0x30
    ::System::Single HIIIDLPCOHK; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0x40
    ::System::UInt32 MainTex_BoardID; // 0x48
    ::System::UInt32 SecondTex_BoardID; // 0x4C
    ::System::UInt32 ThirdTex_BoardID; // 0x50
    ::System::Single PGMIOKKLHIE; // 0x54
    ::System::Int32 EFHJOCLFEFD; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FNGOBPOJMMD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TrivisionSpeed_TypeDefinitionIndex, 0xCFB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DJJLMOOBPLP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TrivisionSpeed_TypeDefinitionIndex, 0xCFB4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BIKDJFJELDN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TrivisionSpeed_TypeDefinitionIndex, 0xCFB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF796990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIVISIONSPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIVISIONSPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7969A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIVISIONSPEED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIVISIONSPEED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF796560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIVISIONSPEED_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIVISIONSPEED_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextureNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextureNum { static constexpr ::std::uintptr_t rva = 0xF796730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureNum"; using Fn = Fn_GetTextureNum; };
    ::System::Int32 GetTextureNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIVISIONSPEED_GETTEXTURENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIVISIONSPEED_GETTEXTURENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFGBCAMBEAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFGBCAMBEAJ { static constexpr ::std::uintptr_t rva = 0xF796840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFGBCAMBEAJ"; using Fn = Fn_MFGBCAMBEAJ; };
    ::System::Void MFGBCAMBEAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIVISIONSPEED_MFGBCAMBEAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIVISIONSPEED_MFGBCAMBEAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrivisionSpeed) == 0x60, "TrivisionSpeed size mismatch");
static_assert(offsetof(TrivisionSpeed, Property) == 0x18, "TrivisionSpeed.Property offset mismatch");
static_assert(offsetof(TrivisionSpeed, AnimCurve) == 0x20, "TrivisionSpeed.AnimCurve offset mismatch");
static_assert(offsetof(TrivisionSpeed, Duration) == 0x28, "TrivisionSpeed.Duration offset mismatch");
static_assert(offsetof(TrivisionSpeed, TextureNum) == 0x2C, "TrivisionSpeed.TextureNum offset mismatch");
static_assert(offsetof(TrivisionSpeed, OJAHLJGABMJ) == 0x30, "TrivisionSpeed.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(TrivisionSpeed, HIIIDLPCOHK) == 0x38, "TrivisionSpeed.HIIIDLPCOHK offset mismatch");
static_assert(offsetof(TrivisionSpeed, IDGFNFGGDOL) == 0x40, "TrivisionSpeed.IDGFNFGGDOL offset mismatch");
static_assert(offsetof(TrivisionSpeed, MainTex_BoardID) == 0x48, "TrivisionSpeed.MainTex_BoardID offset mismatch");
static_assert(offsetof(TrivisionSpeed, SecondTex_BoardID) == 0x4C, "TrivisionSpeed.SecondTex_BoardID offset mismatch");
static_assert(offsetof(TrivisionSpeed, ThirdTex_BoardID) == 0x50, "TrivisionSpeed.ThirdTex_BoardID offset mismatch");
static_assert(offsetof(TrivisionSpeed, PGMIOKKLHIE) == 0x54, "TrivisionSpeed.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(TrivisionSpeed, EFHJOCLFEFD) == 0x58, "TrivisionSpeed.EFHJOCLFEFD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
