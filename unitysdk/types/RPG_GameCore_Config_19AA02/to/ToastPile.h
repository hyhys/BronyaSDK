#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TOASTPILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE4C70)
#define RPG_GAMECORE_TOASTPILE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE4C40)
#define RPG_GAMECORE_TOASTPILE_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FCE4C80)

namespace RPG::GameCore {
namespace offsets {
struct ToastPile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24860u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x18u;
    static constexpr ::std::size_t kField_DescTextID = 0x20u;
    static constexpr ::std::size_t kField_DescTextKey = 0x30u;
    static constexpr ::std::size_t kField_TextIDParam = 0x38u;
    static constexpr ::std::size_t kField_TextIDFloatParam = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE4C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE4C40u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FCE4C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastPile_TypeDefinitionIndex = 24860u;
#pragma pack(push, 1)
class ToastPile : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ImgPath; // 0x18
    ::RPG::Client::TextID DescTextID; // 0x20
    ::RPG::GameCore::DynamicString* DescTextKey; // 0x30
    ::System::String* TextIDParam; // 0x38
    ::RPG::GameCore::DynamicFloat* TextIDFloatParam; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTPILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTPILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPile**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToastPile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTPILE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTPILE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPile*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FCE4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToastPile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOASTPILE_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToastPile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOASTPILE_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastPile) == 0x48, "ToastPile size mismatch");
static_assert(offsetof(ToastPile, ImgPath) == 0x18, "ToastPile.ImgPath offset mismatch");
static_assert(offsetof(ToastPile, DescTextID) == 0x20, "ToastPile.DescTextID offset mismatch");
static_assert(offsetof(ToastPile, DescTextKey) == 0x30, "ToastPile.DescTextKey offset mismatch");
static_assert(offsetof(ToastPile, TextIDParam) == 0x38, "ToastPile.TextIDParam offset mismatch");
static_assert(offsetof(ToastPile, TextIDFloatParam) == 0x40, "ToastPile.TextIDFloatParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
