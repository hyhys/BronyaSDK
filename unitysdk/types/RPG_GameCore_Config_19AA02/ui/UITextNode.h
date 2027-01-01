#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_UITEXTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2ED50)
#define RPG_GAMECORE_UITEXTNODE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD2EAF0)

namespace RPG::GameCore {
namespace offsets {
struct UITextNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24945u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SDFPath = 0x10u;
    static constexpr ::std::size_t kField_TextPath = 0x18u;
    static constexpr ::std::size_t kField_TextContent = 0x20u;
    static constexpr ::std::size_t kField_ParamList = 0x30u;
    static constexpr ::std::size_t kField_TextDynamicValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2ED50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD2EAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITextNode_TypeDefinitionIndex = 24945u;
#pragma pack(push, 1)
class UITextNode : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SDFPath; // 0x10
    ::System::String* TextPath; // 0x18
    ::RPG::Client::TextID TextContent; // 0x20
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* ParamList; // 0x30
    ::RPG::GameCore::DynamicFloat* TextDynamicValue; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UITEXTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UITEXTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UITextNode**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD2EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::UITextNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UITEXTNODE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UITextNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UITEXTNODE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITextNode) == 0x40, "UITextNode size mismatch");
static_assert(offsetof(UITextNode, SDFPath) == 0x10, "UITextNode.SDFPath offset mismatch");
static_assert(offsetof(UITextNode, TextPath) == 0x18, "UITextNode.TextPath offset mismatch");
static_assert(offsetof(UITextNode, TextContent) == 0x20, "UITextNode.TextContent offset mismatch");
static_assert(offsetof(UITextNode, ParamList) == 0x30, "UITextNode.ParamList offset mismatch");
static_assert(offsetof(UITextNode, TextDynamicValue) == 0x38, "UITextNode.TextDynamicValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
