#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE0B70)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEAE1520)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_GETFARMTYPEID_OFFSET UNITYSDK_OFFSET(0xEAE13B0)

namespace RPG::Client {
namespace offsets {
struct MessageContentGotoBlock__HandBookGotoCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65866u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FarmTypeID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE0B70u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEAE1520u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_m_GetFarmTypeID = 0xEAE13B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentGotoBlock__HandBookGotoCommand_TypeDefinitionIndex = 65866u;
#pragma pack(push, 1)
class MessageContentGotoBlock__HandBookGotoCommand : public ::Il2CppObject {
public:
    ::System::UInt32 m_FarmTypeID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEAE1520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_GetFarmTypeID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFarmTypeID { static constexpr ::std::uintptr_t rva = 0xEAE13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFarmTypeID"; using Fn = Fn_m_GetFarmTypeID; };
    ::System::UInt32 m_GetFarmTypeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_GETFARMTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_HANDBOOKGOTOCOMMAND_GETFARMTYPEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentGotoBlock__HandBookGotoCommand) == 0x18, "MessageContentGotoBlock__HandBookGotoCommand size mismatch");
static_assert(offsetof(MessageContentGotoBlock__HandBookGotoCommand, m_FarmTypeID) == 0x10, "MessageContentGotoBlock__HandBookGotoCommand.m_FarmTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
