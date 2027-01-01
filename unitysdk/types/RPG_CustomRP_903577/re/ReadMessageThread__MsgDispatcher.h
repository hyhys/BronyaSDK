#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC7ABE0)
#define RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EC7AD30)
#define RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x1EC7B0F0)
#define RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC7AC40)

namespace RPG::CustomRP {
namespace offsets {
struct ReadMessageThread__MsgDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39499u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__callbacks = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC7ABE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EC7AD30u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0x1EC7B0F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC7AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadMessageThread__MsgDispatcher_TypeDefinitionIndex = 39499u;
#pragma pack(push, 1)
class ReadMessageThread__MsgDispatcher : public ::Il2CppObject {
public:
    ::Il2CppObject* _callbacks; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC7ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EC7AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0x1EC7B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_ENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC7AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_READMESSAGETHREAD_MSGDISPATCHER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReadMessageThread__MsgDispatcher) == 0x18, "ReadMessageThread__MsgDispatcher size mismatch");
static_assert(offsetof(ReadMessageThread__MsgDispatcher, _callbacks) == 0x10, "ReadMessageThread__MsgDispatcher._callbacks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
