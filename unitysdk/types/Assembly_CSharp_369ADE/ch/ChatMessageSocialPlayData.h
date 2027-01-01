#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatMessageExtendData.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"

#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC7C190)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_GET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xDC7CB20)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_SET_ROOMTYPE_OFFSET UNITYSDK_OFFSET(0xDC7CB30)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xDC7CB40)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xDC7CBB0)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDC7CC90)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDC7CD30)
#define RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xDC7CD90)

namespace RPG::Client {
namespace offsets {
struct ChatMessageSocialPlayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65845u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC7C190u;
    static constexpr ::std::uintptr_t kRva_get_RoomType = 0xDC7CB20u;
    static constexpr ::std::uintptr_t kRva_set_RoomType = 0xDC7CB30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xDC7CB40u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xDC7CBB0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xDC7CC90u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xDC7CD30u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xDC7CD90u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatMessageSocialPlayData_TypeDefinitionIndex = 65845u;
#pragma pack(push, 1)
class ChatMessageSocialPlayData : public ::RPG::Client::ChatMessageExtendData {
public:
    ::CBPDACMBHGL m_RoomType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJLMOOPKHEM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC7C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJLMOOPKHEM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLMOOPKHEM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RoomType = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomType { static constexpr ::std::uintptr_t rva = 0xDC7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomType"; using Fn = Fn_get_RoomType; };
    ::CBPDACMBHGL get_RoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_GET_ROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_GET_ROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomType = ::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_set_RoomType { static constexpr ::std::uintptr_t rva = 0xDC7CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomType"; using Fn = Fn_set_RoomType; };
    ::System::Void set_RoomType(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_SET_ROOMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_SET_ROOMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xDC7CB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::ChatMessageSocialPlayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::ChatMessageSocialPlayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xDC7CBB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::ChatMessageSocialPlayData*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xDC7CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::ChatMessageSocialPlayData* a1, ::RPG::Client::ChatMessageSocialPlayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageSocialPlayData*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::ChatMessageSocialPlayData*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xDC7CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::ChatMessageSocialPlayData* a1, ::RPG::Client::ChatMessageSocialPlayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageSocialPlayData*, ::RPG::Client::ChatMessageSocialPlayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xDC7CD90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGESOCIALPLAYDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatMessageSocialPlayData) == 0x20, "ChatMessageSocialPlayData size mismatch");
static_assert(offsetof(ChatMessageSocialPlayData, m_RoomType_k_u_BackingField) == 0x18, "ChatMessageSocialPlayData.m_RoomType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
