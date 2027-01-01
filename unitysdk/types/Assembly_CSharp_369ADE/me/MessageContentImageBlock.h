#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE1840)
#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEAE1850)
#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE17F0)
#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE1860)
#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GETIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEAE19B0)
#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_BYIMAGEID_OFFSET UNITYSDK_OFFSET(0xEAE1B50)
#define RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEAE1920)

namespace RPG::Client {
namespace offsets {
struct MessageContentImageBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65868u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_m_ImageID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE1840u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEAE1850u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE17F0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE1860u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_m_GetImagePath = 0xEAE19B0u;
    static constexpr ::std::uintptr_t kRva_m_ByImageID = 0xEAE1B50u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xEAE1920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentImageBlock_TypeDefinitionIndex = 65868u;
#pragma pack(push, 1)
class MessageContentImageBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::System::String* m_ImagePath; // 0x18
    ::System::UInt32 m_ImageID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEAE1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE17F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE1860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_GetImagePath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetImagePath { static constexpr ::std::uintptr_t rva = 0xEAE19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetImagePath"; using Fn = Fn_m_GetImagePath; };
    ::System::String* m_GetImagePath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GETIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GETIMAGEPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ByImageID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ByImageID { static constexpr ::std::uintptr_t rva = 0xEAE1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ByImageID"; using Fn = Fn_m_ByImageID; };
    ::System::Boolean m_ByImageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_BYIMAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_BYIMAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xEAE1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTIMAGEBLOCK_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentImageBlock) == 0x28, "MessageContentImageBlock size mismatch");
static_assert(offsetof(MessageContentImageBlock, m_ImagePath) == 0x18, "MessageContentImageBlock.m_ImagePath offset mismatch");
static_assert(offsetof(MessageContentImageBlock, m_ImageID) == 0x20, "MessageContentImageBlock.m_ImageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
