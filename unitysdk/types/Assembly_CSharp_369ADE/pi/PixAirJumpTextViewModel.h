#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirJumpTextSize.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirJumpTextType.h"

#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF65530)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF65480)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_TEXTTYPE_OFFSET UNITYSDK_OFFSET(0xEF65550)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_TEXTTYPE_OFFSET UNITYSDK_OFFSET(0xEF65560)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF65570)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF65580)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEF65590)
#define RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xEF655A0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirJumpTextViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83955u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Size_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF65530u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF65480u;
    static constexpr ::std::uintptr_t kRva_get_TextType = 0xEF65550u;
    static constexpr ::std::uintptr_t kRva_set_TextType = 0xEF65560u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xEF65570u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0xEF65580u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEF65590u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xEF655A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirJumpTextViewModel_TypeDefinitionIndex = 83955u;
#pragma pack(push, 1)
class PixAirJumpTextViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::PixAir::PixAirJumpTextType m_TextType_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirJumpTextSize m_Size_k_u_BackingField; // 0x24
    ::System::Int32 m_Value_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF65530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirJumpTextViewModel* (*)(::RPG::Client::PixAir::PixAirJumpTextType, ::RPG::Client::PixAir::PixAirJumpTextSize, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF65480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirJumpTextViewModel* Create(::RPG::Client::PixAir::PixAirJumpTextType a1, ::RPG::Client::PixAir::PixAirJumpTextSize a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirJumpTextViewModel* (*)(::RPG::Client::PixAir::PixAirJumpTextType, ::RPG::Client::PixAir::PixAirJumpTextSize, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TextType = ::RPG::Client::PixAir::PixAirJumpTextType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextType { static constexpr ::std::uintptr_t rva = 0xEF65550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextType"; using Fn = Fn_get_TextType; };
    ::RPG::Client::PixAir::PixAirJumpTextType get_TextType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_TEXTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirJumpTextType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_TEXTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextType = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*);
    struct Hook_set_TextType { static constexpr ::std::uintptr_t rva = 0xEF65560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextType"; using Fn = Fn_set_TextType; };
    ::System::Void set_TextType(::RPG::Client::PixAir::PixAirJumpTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_TEXTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_TEXTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::RPG::Client::PixAir::PixAirJumpTextSize (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xEF65570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::RPG::Client::PixAir::PixAirJumpTextSize get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirJumpTextSize (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextSize, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0xEF65580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::RPG::Client::PixAir::PixAirJumpTextSize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextSize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEF65590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xEF655A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRJUMPTEXTVIEWMODEL_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirJumpTextViewModel) == 0x30, "PixAirJumpTextViewModel size mismatch");
static_assert(offsetof(PixAirJumpTextViewModel, m_TextType_k_u_BackingField) == 0x20, "PixAirJumpTextViewModel.m_TextType_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirJumpTextViewModel, m_Size_k_u_BackingField) == 0x24, "PixAirJumpTextViewModel.m_Size_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirJumpTextViewModel, m_Value_k_u_BackingField) == 0x28, "PixAirJumpTextViewModel.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
