#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TALKIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAE360)
#define RPG_GAMECORE_TALKIMAGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAE030)
#define RPG_GAMECORE_TALKIMAGE_SHAREBYCOPY_OFFSET UNITYSDK_OFFSET(0x1FCAE370)
#define RPG_GAMECORE_TALKIMAGE_PATHINVALID_OFFSET UNITYSDK_OFFSET(0x1FCAE410)

namespace RPG::GameCore {
namespace offsets {
struct TalkImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25503u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImageState = 0x10u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x11u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_MaleImagePath = 0x20u;
    static constexpr ::std::size_t kField_FemaleImagePath = 0x28u;
    static constexpr ::std::size_t kField_MaterialPath = 0x30u;
    static constexpr ::std::size_t kField_FadeTime = 0x38u;
    static constexpr ::std::size_t kField_IsFadeBg = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCAE360u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCAE030u;
    static constexpr ::std::uintptr_t kRva_ShareByCopy = 0x1FCAE370u;
    static constexpr int kSlot_ShareByCopy = 7;
    static constexpr ::std::uintptr_t kRva_PathInvalid = 0x1FCAE410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImage_TypeDefinitionIndex = 25503u;
#pragma pack(push, 1)
class TalkImage : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ImageState; // 0x10
    ::System::Boolean IsPlayerInvolved; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* ImagePath; // 0x18
    ::System::String* MaleImagePath; // 0x20
    ::System::String* FemaleImagePath; // 0x28
    ::System::String* MaterialPath; // 0x30
    ::System::Single FadeTime; // 0x38
    ::System::Boolean IsFadeBg; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCAE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkImage**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TalkImage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKIMAGE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkImage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKIMAGE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShareByCopy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShareByCopy { static constexpr ::std::uintptr_t rva = 0x1FCAE370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ShareByCopy"; using Fn = Fn_ShareByCopy; };
    ::Il2CppObject* ShareByCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKIMAGE_SHAREBYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKIMAGE_SHAREBYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ShareByCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PathInvalid = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PathInvalid { static constexpr ::std::uintptr_t rva = 0x1FCAE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PathInvalid"; using Fn = Fn_PathInvalid; };
    ::System::Boolean PathInvalid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKIMAGE_PATHINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKIMAGE_PATHINVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImage) == 0x40, "TalkImage size mismatch");
static_assert(offsetof(TalkImage, ImageState) == 0x10, "TalkImage.ImageState offset mismatch");
static_assert(offsetof(TalkImage, IsPlayerInvolved) == 0x11, "TalkImage.IsPlayerInvolved offset mismatch");
static_assert(offsetof(TalkImage, ImagePath) == 0x18, "TalkImage.ImagePath offset mismatch");
static_assert(offsetof(TalkImage, MaleImagePath) == 0x20, "TalkImage.MaleImagePath offset mismatch");
static_assert(offsetof(TalkImage, FemaleImagePath) == 0x28, "TalkImage.FemaleImagePath offset mismatch");
static_assert(offsetof(TalkImage, MaterialPath) == 0x30, "TalkImage.MaterialPath offset mismatch");
static_assert(offsetof(TalkImage, FadeTime) == 0x38, "TalkImage.FadeTime offset mismatch");
static_assert(offsetof(TalkImage, IsFadeBg) == 0x3C, "TalkImage.IsFadeBg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
