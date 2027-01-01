#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsMessageSenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NJPHHMLOPGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBBC40)
#define NJPHHMLOPGA_GET_ID_OFFSET UNITYSDK_OFFSET(0xCCBBDD0)
#define NJPHHMLOPGA_SET_ID_OFFSET UNITYSDK_OFFSET(0xCCBBDE0)
#define NJPHHMLOPGA_GET_CONTENTBLOCK_OFFSET UNITYSDK_OFFSET(0xCCBBDF0)
#define NJPHHMLOPGA_SET_CONTENTBLOCK_OFFSET UNITYSDK_OFFSET(0xCCBBE00)
#define NJPHHMLOPGA_GET_BLOCKS_OFFSET UNITYSDK_OFFSET(0xCCBBE10)
#define NJPHHMLOPGA_GET_ISLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xCCBBE20)
#define NJPHHMLOPGA_GET_NEXTITEMIDS_OFFSET UNITYSDK_OFFSET(0xCCBBE30)
#define NJPHHMLOPGA_SET_NEXTITEMIDS_OFFSET UNITYSDK_OFFSET(0xCCBBE40)
#define NJPHHMLOPGA_GET_SENDER_OFFSET UNITYSDK_OFFSET(0xCCBBE50)
#define NJPHHMLOPGA_SET_SENDER_OFFSET UNITYSDK_OFFSET(0xCCBBE60)
#define NJPHHMLOPGA_NEANMNPFIKF_OFFSET UNITYSDK_OFFSET(0xCCBBE70)
#define NJPHHMLOPGA_JDAKKAMKLKF_OFFSET UNITYSDK_OFFSET(0xCCBBED0)
#define NJPHHMLOPGA_AGEBLEJGAHH_OFFSET UNITYSDK_OFFSET(0xCCBBF20)
#define NJPHHMLOPGA_DHJCBKPKGIP_OFFSET UNITYSDK_OFFSET(0xCCBBF70)
#define NJPHHMLOPGA_JFBHDGADEBO_OFFSET UNITYSDK_OFFSET(0xCCBBFC0)
#define NJPHHMLOPGA_HBGLPEAPGEH_OFFSET UNITYSDK_OFFSET(0xCCBC0D0)
#define NJPHHMLOPGA_GPOHCLJHFGN_OFFSET UNITYSDK_OFFSET(0xCCBC1D0)
#define NJPHHMLOPGA_PPIPELCBBFI_OFFSET UNITYSDK_OFFSET(0xCCBC330)
#define NJPHHMLOPGA_KMKMJNONILF_OFFSET UNITYSDK_OFFSET(0xCCBBD70)

namespace offsets {
struct NJPHHMLOPGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84974u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Blocks_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentBlock_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NextItemIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Sender_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsLastMessage_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBBC40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCCBBDD0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCCBBDE0u;
    static constexpr ::std::uintptr_t kRva_get_ContentBlock = 0xCCBBDF0u;
    static constexpr ::std::uintptr_t kRva_set_ContentBlock = 0xCCBBE00u;
    static constexpr ::std::uintptr_t kRva_get_Blocks = 0xCCBBE10u;
    static constexpr int kSlot_get_Blocks = 4;
    static constexpr ::std::uintptr_t kRva_get_IsLastMessage = 0xCCBBE20u;
    static constexpr int kSlot_get_IsLastMessage = 5;
    static constexpr ::std::uintptr_t kRva_get_NextItemIDs = 0xCCBBE30u;
    static constexpr ::std::uintptr_t kRva_set_NextItemIDs = 0xCCBBE40u;
    static constexpr ::std::uintptr_t kRva_get_Sender = 0xCCBBE50u;
    static constexpr ::std::uintptr_t kRva_set_Sender = 0xCCBBE60u;
    static constexpr ::std::uintptr_t kRva_NEANMNPFIKF = 0xCCBBE70u;
    static constexpr ::std::uintptr_t kRva_JDAKKAMKLKF = 0xCCBBED0u;
    static constexpr ::std::uintptr_t kRva_AGEBLEJGAHH = 0xCCBBF20u;
    static constexpr ::std::uintptr_t kRva_DHJCBKPKGIP = 0xCCBBF70u;
    static constexpr ::std::uintptr_t kRva_JFBHDGADEBO = 0xCCBBFC0u;
    static constexpr ::std::uintptr_t kRva_HBGLPEAPGEH = 0xCCBC0D0u;
    static constexpr ::std::uintptr_t kRva_GPOHCLJHFGN = 0xCCBC1D0u;
    static constexpr ::std::uintptr_t kRva_PPIPELCBBFI = 0xCCBC330u;
    static constexpr ::std::uintptr_t kRva_KMKMJNONILF = 0xCCBBD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPHHMLOPGA_TypeDefinitionIndex = 84974u;
#pragma pack(push, 1)
class NJPHHMLOPGA : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* m_Blocks_k_u_BackingField; // 0x10
    ::RPG::Client::MessageContentBlock* m_ContentBlock_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_NextItemIDs_k_u_BackingField; // 0x20
    ::RPG::GameCore::LimaoNewsMessageSenderType m_Sender_k_u_BackingField; // 0x28
    ::System::Boolean m_IsLastMessage_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCCBBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCCBBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentBlock = ::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentBlock { static constexpr ::std::uintptr_t rva = 0xCCBBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentBlock"; using Fn = Fn_get_ContentBlock; };
    ::RPG::Client::MessageContentBlock* get_ContentBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GET_CONTENTBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GET_CONTENTBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentBlock = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_set_ContentBlock { static constexpr ::std::uintptr_t rva = 0xCCBBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentBlock"; using Fn = Fn_set_ContentBlock; };
    ::System::Void set_ContentBlock(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_SET_CONTENTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_SET_CONTENTBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blocks = ::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocks { static constexpr ::std::uintptr_t rva = 0xCCBBE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Blocks"; using Fn = Fn_get_Blocks; };
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* get_Blocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GET_BLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GET_BLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* CallVirtual_get_Blocks() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MessageContentBlock*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsLastMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastMessage { static constexpr ::std::uintptr_t rva = 0xCCBBE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsLastMessage"; using Fn = Fn_get_IsLastMessage; };
    ::System::Boolean get_IsLastMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GET_ISLASTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GET_ISLASTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLastMessage() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NextItemIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextItemIDs { static constexpr ::std::uintptr_t rva = 0xCCBBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextItemIDs"; using Fn = Fn_get_NextItemIDs; };
    ::Il2CppArray<::System::UInt32>* get_NextItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GET_NEXTITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GET_NEXTITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextItemIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NextItemIDs { static constexpr ::std::uintptr_t rva = 0xCCBBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextItemIDs"; using Fn = Fn_set_NextItemIDs; };
    ::System::Void set_NextItemIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_SET_NEXTITEMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_SET_NEXTITEMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sender = ::RPG::GameCore::LimaoNewsMessageSenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sender { static constexpr ::std::uintptr_t rva = 0xCCBBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sender"; using Fn = Fn_get_Sender; };
    ::RPG::GameCore::LimaoNewsMessageSenderType get_Sender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GET_SENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsMessageSenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GET_SENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sender = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsMessageSenderType, const ::MethodInfo*);
    struct Hook_set_Sender { static constexpr ::std::uintptr_t rva = 0xCCBBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sender"; using Fn = Fn_set_Sender; };
    ::System::Void set_Sender(::RPG::GameCore::LimaoNewsMessageSenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_SET_SENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsMessageSenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_SET_SENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEANMNPFIKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NEANMNPFIKF { static constexpr ::std::uintptr_t rva = 0xCCBBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEANMNPFIKF"; using Fn = Fn_NEANMNPFIKF; };
    ::System::Boolean NEANMNPFIKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_NEANMNPFIKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_NEANMNPFIKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAKKAMKLKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDAKKAMKLKF { static constexpr ::std::uintptr_t rva = 0xCCBBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAKKAMKLKF"; using Fn = Fn_JDAKKAMKLKF; };
    ::System::Boolean JDAKKAMKLKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_JDAKKAMKLKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_JDAKKAMKLKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGEBLEJGAHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AGEBLEJGAHH { static constexpr ::std::uintptr_t rva = 0xCCBBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEBLEJGAHH"; using Fn = Fn_AGEBLEJGAHH; };
    ::System::Boolean AGEBLEJGAHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_AGEBLEJGAHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_AGEBLEJGAHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHJCBKPKGIP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHJCBKPKGIP { static constexpr ::std::uintptr_t rva = 0xCCBBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHJCBKPKGIP"; using Fn = Fn_DHJCBKPKGIP; };
    ::System::Boolean DHJCBKPKGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_DHJCBKPKGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_DHJCBKPKGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFBHDGADEBO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFBHDGADEBO { static constexpr ::std::uintptr_t rva = 0xCCBBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBHDGADEBO"; using Fn = Fn_JFBHDGADEBO; };
    ::System::Boolean JFBHDGADEBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_JFBHDGADEBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_JFBHDGADEBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBGLPEAPGEH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HBGLPEAPGEH { static constexpr ::std::uintptr_t rva = 0xCCBC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGLPEAPGEH"; using Fn = Fn_HBGLPEAPGEH; };
    ::System::UInt32 HBGLPEAPGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_HBGLPEAPGEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_HBGLPEAPGEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPOHCLJHFGN = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GPOHCLJHFGN { static constexpr ::std::uintptr_t rva = 0xCCBC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOHCLJHFGN"; using Fn = Fn_GPOHCLJHFGN; };
    ::RPG::Client::TextID GPOHCLJHFGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_GPOHCLJHFGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_GPOHCLJHFGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPIPELCBBFI = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PPIPELCBBFI { static constexpr ::std::uintptr_t rva = 0xCCBC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIPELCBBFI"; using Fn = Fn_PPIPELCBBFI; };
    ::RPG::Client::TextID PPIPELCBBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_PPIPELCBBFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_PPIPELCBBFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMKMJNONILF = ::BNEJEFALJIP* (*)(void*, const ::MethodInfo*);
    struct Hook_KMKMJNONILF { static constexpr ::std::uintptr_t rva = 0xCCBBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKMJNONILF"; using Fn = Fn_KMKMJNONILF; };
    ::BNEJEFALJIP* KMKMJNONILF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHHMLOPGA_KMKMJNONILF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNEJEFALJIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHHMLOPGA_KMKMJNONILF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPHHMLOPGA) == 0x38, "NJPHHMLOPGA size mismatch");
static_assert(offsetof(NJPHHMLOPGA, m_Blocks_k_u_BackingField) == 0x10, "NJPHHMLOPGA.m_Blocks_k_u_BackingField offset mismatch");
static_assert(offsetof(NJPHHMLOPGA, m_ContentBlock_k_u_BackingField) == 0x18, "NJPHHMLOPGA.m_ContentBlock_k_u_BackingField offset mismatch");
static_assert(offsetof(NJPHHMLOPGA, m_NextItemIDs_k_u_BackingField) == 0x20, "NJPHHMLOPGA.m_NextItemIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(NJPHHMLOPGA, m_Sender_k_u_BackingField) == 0x28, "NJPHHMLOPGA.m_Sender_k_u_BackingField offset mismatch");
static_assert(offsetof(NJPHHMLOPGA, m_IsLastMessage_k_u_BackingField) == 0x2C, "NJPHHMLOPGA.m_IsLastMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(NJPHHMLOPGA, m_ID_k_u_BackingField) == 0x30, "NJPHHMLOPGA.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
