#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsMessageItemViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE77BD40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_MAKEWRITETIMESHORTBYRATIO_OFFSET UNITYSDK_OFFSET(0xE77C290)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SETUSEBIGIMG_OFFSET UNITYSDK_OFFSET(0xE77C2F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_BLOCKS_OFFSET UNITYSDK_OFFSET(0xE77C340)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE77C380)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE77C390)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE77C3A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE77C3B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE77C3C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE77C3D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_OPTIONTEXT_OFFSET UNITYSDK_OFFSET(0xE77C3E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_OPTIONTEXT_OFFSET UNITYSDK_OFFSET(0xE77C3F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ISFUNCTIONOPTION_OFFSET UNITYSDK_OFFSET(0xE77C400)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ISFUNCTIONOPTION_OFFSET UNITYSDK_OFFSET(0xE77C410)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_SYSTEMTEXT_OFFSET UNITYSDK_OFFSET(0xE77C420)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_SYSTEMTEXT_OFFSET UNITYSDK_OFFSET(0xE77C430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ISPLAYERREPLY_OFFSET UNITYSDK_OFFSET(0xE77C440)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ISPLAYERREPLY_OFFSET UNITYSDK_OFFSET(0xE77C450)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GETMESSAGEITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE77C1C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_WRITETIMERATIO_OFFSET UNITYSDK_OFFSET(0xE77C460)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_WRITETIMERATIO_OFFSET UNITYSDK_OFFSET(0xE77C470)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_USEBIGIMG_OFFSET UNITYSDK_OFFSET(0xE77C480)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_USEBIGIMG_OFFSET UNITYSDK_OFFSET(0xE77C490)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsChatMessageItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85122u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SystemText_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Blocks = 0x38u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OriginalWriteTime = 0x48u;
    static constexpr ::std::size_t kField_m_WriteTimeRatio_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_UseBigImg_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsFunctionOption_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_IsPlayerReply_k_u_BackingField = 0x52u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77BD40u;
    static constexpr ::std::uintptr_t kRva_MakeWriteTimeShortByRatio = 0xE77C290u;
    static constexpr int kSlot_MakeWriteTimeShortByRatio = 7;
    static constexpr ::std::uintptr_t kRva_SetUseBigImg = 0xE77C2F0u;
    static constexpr ::std::uintptr_t kRva_get_Blocks = 0xE77C340u;
    static constexpr int kSlot_get_Blocks = 6;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE77C380u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xE77C390u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE77C3A0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE77C3B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE77C3C0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE77C3D0u;
    static constexpr ::std::uintptr_t kRva_get_OptionText = 0xE77C3E0u;
    static constexpr ::std::uintptr_t kRva_set_OptionText = 0xE77C3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFunctionOption = 0xE77C400u;
    static constexpr ::std::uintptr_t kRva_set_IsFunctionOption = 0xE77C410u;
    static constexpr ::std::uintptr_t kRva_get_SystemText = 0xE77C420u;
    static constexpr ::std::uintptr_t kRva_set_SystemText = 0xE77C430u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerReply = 0xE77C440u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerReply = 0xE77C450u;
    static constexpr ::std::uintptr_t kRva_GetMessageItemType = 0xE77C1C0u;
    static constexpr ::std::uintptr_t kRva_get_WriteTimeRatio = 0xE77C460u;
    static constexpr ::std::uintptr_t kRva_set_WriteTimeRatio = 0xE77C470u;
    static constexpr ::std::uintptr_t kRva_get_UseBigImg = 0xE77C480u;
    static constexpr ::std::uintptr_t kRva_set_UseBigImg = 0xE77C490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsChatMessageItemViewModel_TypeDefinitionIndex = 85122u;
#pragma pack(push, 1)
class LimaoNewsChatMessageItemViewModel : public ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::System::String* m_OptionText_k_u_BackingField; // 0x20
    ::System::String* m_ImagePath_k_u_BackingField; // 0x28
    ::System::String* m_SystemText_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* m_Blocks; // 0x38
    ::System::String* m_IconPath_k_u_BackingField; // 0x40
    ::System::Single m_OriginalWriteTime; // 0x48
    ::System::Single m_WriteTimeRatio_k_u_BackingField; // 0x4C
    ::System::Boolean m_UseBigImg_k_u_BackingField; // 0x50
    ::System::Boolean m_IsFunctionOption_k_u_BackingField; // 0x51
    ::System::Boolean m_IsPlayerReply_k_u_BackingField; // 0x52
    ::std::uint8_t _tail_pad_0x53[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJPHHMLOPGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJPHHMLOPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJPHHMLOPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeWriteTimeShortByRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MakeWriteTimeShortByRatio { static constexpr ::std::uintptr_t rva = 0xE77C290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MakeWriteTimeShortByRatio"; using Fn = Fn_MakeWriteTimeShortByRatio; };
    ::System::Void MakeWriteTimeShortByRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_MAKEWRITETIMESHORTBYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_MAKEWRITETIMESHORTBYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MakeWriteTimeShortByRatio(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetUseBigImg = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseBigImg { static constexpr ::std::uintptr_t rva = 0xE77C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseBigImg"; using Fn = Fn_SetUseBigImg; };
    ::System::Void SetUseBigImg(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SETUSEBIGIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SETUSEBIGIMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blocks = ::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocks { static constexpr ::std::uintptr_t rva = 0xE77C340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Blocks"; using Fn = Fn_get_Blocks; };
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* get_Blocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_BLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_BLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* CallVirtual_get_Blocks() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MessageContentBlock*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE77C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xE77C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE77C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE77C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE77C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE77C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionText { static constexpr ::std::uintptr_t rva = 0xE77C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionText"; using Fn = Fn_get_OptionText; };
    ::System::String* get_OptionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_OPTIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_OPTIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OptionText { static constexpr ::std::uintptr_t rva = 0xE77C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionText"; using Fn = Fn_set_OptionText; };
    ::System::Void set_OptionText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_OPTIONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_OPTIONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFunctionOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFunctionOption { static constexpr ::std::uintptr_t rva = 0xE77C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFunctionOption"; using Fn = Fn_get_IsFunctionOption; };
    ::System::Boolean get_IsFunctionOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ISFUNCTIONOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ISFUNCTIONOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFunctionOption = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFunctionOption { static constexpr ::std::uintptr_t rva = 0xE77C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFunctionOption"; using Fn = Fn_set_IsFunctionOption; };
    ::System::Void set_IsFunctionOption(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ISFUNCTIONOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ISFUNCTIONOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemText { static constexpr ::std::uintptr_t rva = 0xE77C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemText"; using Fn = Fn_get_SystemText; };
    ::System::String* get_SystemText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_SYSTEMTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_SYSTEMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SystemText { static constexpr ::std::uintptr_t rva = 0xE77C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemText"; using Fn = Fn_set_SystemText; };
    ::System::Void set_SystemText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_SYSTEMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_SYSTEMTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerReply = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerReply { static constexpr ::std::uintptr_t rva = 0xE77C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerReply"; using Fn = Fn_get_IsPlayerReply; };
    ::System::Boolean get_IsPlayerReply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ISPLAYERREPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_ISPLAYERREPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerReply = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerReply { static constexpr ::std::uintptr_t rva = 0xE77C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerReply"; using Fn = Fn_set_IsPlayerReply; };
    ::System::Void set_IsPlayerReply(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ISPLAYERREPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_ISPLAYERREPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMessageItemType = ::RPG::Client::LimaoNews::LimaoNewsMessageItemType (*)(::NJPHHMLOPGA*, const ::MethodInfo*);
    struct Hook_GetMessageItemType { static constexpr ::std::uintptr_t rva = 0xE77C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageItemType"; using Fn = Fn_GetMessageItemType; };
    static ::RPG::Client::LimaoNews::LimaoNewsMessageItemType GetMessageItemType(::NJPHHMLOPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GETMESSAGEITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageItemType (*)(::NJPHHMLOPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GETMESSAGEITEMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_WriteTimeRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteTimeRatio { static constexpr ::std::uintptr_t rva = 0xE77C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteTimeRatio"; using Fn = Fn_get_WriteTimeRatio; };
    ::System::Single get_WriteTimeRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_WRITETIMERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_WRITETIMERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WriteTimeRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_WriteTimeRatio { static constexpr ::std::uintptr_t rva = 0xE77C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WriteTimeRatio"; using Fn = Fn_set_WriteTimeRatio; };
    ::System::Void set_WriteTimeRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_WRITETIMERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_WRITETIMERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseBigImg = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseBigImg { static constexpr ::std::uintptr_t rva = 0xE77C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseBigImg"; using Fn = Fn_get_UseBigImg; };
    ::System::Boolean get_UseBigImg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_USEBIGIMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_GET_USEBIGIMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseBigImg = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseBigImg { static constexpr ::std::uintptr_t rva = 0xE77C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseBigImg"; using Fn = Fn_set_UseBigImg; };
    ::System::Void set_UseBigImg(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_USEBIGIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCHATMESSAGEITEMVIEWMODEL_SET_USEBIGIMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsChatMessageItemViewModel) == 0x58, "LimaoNewsChatMessageItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_Name_k_u_BackingField) == 0x18, "LimaoNewsChatMessageItemViewModel.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_OptionText_k_u_BackingField) == 0x20, "LimaoNewsChatMessageItemViewModel.m_OptionText_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_ImagePath_k_u_BackingField) == 0x28, "LimaoNewsChatMessageItemViewModel.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_SystemText_k_u_BackingField) == 0x30, "LimaoNewsChatMessageItemViewModel.m_SystemText_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_Blocks) == 0x38, "LimaoNewsChatMessageItemViewModel.m_Blocks offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_IconPath_k_u_BackingField) == 0x40, "LimaoNewsChatMessageItemViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_OriginalWriteTime) == 0x48, "LimaoNewsChatMessageItemViewModel.m_OriginalWriteTime offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_WriteTimeRatio_k_u_BackingField) == 0x4C, "LimaoNewsChatMessageItemViewModel.m_WriteTimeRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_UseBigImg_k_u_BackingField) == 0x50, "LimaoNewsChatMessageItemViewModel.m_UseBigImg_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_IsFunctionOption_k_u_BackingField) == 0x51, "LimaoNewsChatMessageItemViewModel.m_IsFunctionOption_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsChatMessageItemViewModel, m_IsPlayerReply_k_u_BackingField) == 0x52, "LimaoNewsChatMessageItemViewModel.m_IsPlayerReply_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
