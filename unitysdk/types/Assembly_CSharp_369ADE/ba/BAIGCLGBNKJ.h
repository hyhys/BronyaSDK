#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncCheckItemBase.h"

#define BAIGCLGBNKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1794DDC0)
#define BAIGCLGBNKJ_FILLRSPCMDIDSTO_OFFSET UNITYSDK_OFFSET(0x1794DDE0)
#define BAIGCLGBNKJ_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0x1794DE70)

namespace offsets {
struct BAIGCLGBNKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62302u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLONOGJLCJJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1794DDC0u;
    static constexpr ::std::uintptr_t kRva_FillRspCmdIDsTo = 0x1794DDE0u;
    static constexpr int kSlot_FillRspCmdIDsTo = 17;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0x1794DE70u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAIGCLGBNKJ_TypeDefinitionIndex = 62302u;
#pragma pack(push, 1)
class BAIGCLGBNKJ : public ::RPG::Client::SyncCheckItemBase {
public:
    ::System::UInt32 OLONOGJLCJJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1794DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIGCLGBNKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIGCLGBNKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillRspCmdIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillRspCmdIDsTo { static constexpr ::std::uintptr_t rva = 0x1794DDE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "FillRspCmdIDsTo"; using Fn = Fn_FillRspCmdIDsTo; };
    ::System::Void FillRspCmdIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIGCLGBNKJ_FILLRSPCMDIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIGCLGBNKJ_FILLRSPCMDIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillRspCmdIDsTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0x1794DE70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIGCLGBNKJ_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIGCLGBNKJ_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAIGCLGBNKJ) == 0x18, "BAIGCLGBNKJ size mismatch");
static_assert(offsetof(BAIGCLGBNKJ, OLONOGJLCJJ) == 0x10, "BAIGCLGBNKJ.OLONOGJLCJJ offset mismatch");
UNITYSDK_DIAG_POP
