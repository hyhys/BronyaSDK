#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0xE542800)
#define RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE5424A0)
#define RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_GET_HASPENDINGPRESENTATION_OFFSET UNITYSDK_OFFSET(0xE5424F0)
#define RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_ENQUEUE_OFFSET UNITYSDK_OFFSET(0xE542550)
#define RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_FLUSH_OFFSET UNITYSDK_OFFSET(0xE5425D0)
#define RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_CLEAR_OFFSET UNITYSDK_OFFSET(0xE542760)

namespace RPG::Client {
namespace offsets {
struct GridFightPendingPresentationQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67963u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Queue = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE542800u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE5424A0u;
    static constexpr ::std::uintptr_t kRva_get_HasPendingPresentation = 0xE5424F0u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0xE542550u;
    static constexpr ::std::uintptr_t kRva_Flush = 0xE5425D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE542760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPendingPresentationQueue_TypeDefinitionIndex = 67963u;
#pragma pack(push, 1)
class GridFightPendingPresentationQueue : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Queue; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE542800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE5424A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPendingPresentation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPendingPresentation { static constexpr ::std::uintptr_t rva = 0xE5424F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPendingPresentation"; using Fn = Fn_get_HasPendingPresentation; };
    ::System::Boolean get_HasPendingPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_GET_HASPENDINGPRESENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_GET_HASPENDINGPRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0xE542550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_ENQUEUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xE5425D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE542760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGPRESENTATIONQUEUE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPendingPresentationQueue) == 0x18, "GridFightPendingPresentationQueue size mismatch");
static_assert(offsetof(GridFightPendingPresentationQueue, m_Queue) == 0x10, "GridFightPendingPresentationQueue.m_Queue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
