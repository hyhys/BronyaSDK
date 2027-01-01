#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_MUTEXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1F940)
#define RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_MUTEXCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDB20670)

namespace RPG::Client {
namespace offsets {
struct BillboardWayPointMutexManager__MutexConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BillboardIdentifier = 0x10u;
    static constexpr ::std::size_t kField_Status = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1F940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDB20670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardWayPointMutexManager__MutexConfig_TypeDefinitionIndex = 62944u;
#pragma pack(push, 1)
class BillboardWayPointMutexManager__MutexConfig : public ::Il2CppObject {
public:
    ::RPG::Client::Billboard::BillboardIdentifier* BillboardIdentifier; // 0x10
    ::System::Boolean Status; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_MUTEXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_MUTEXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDB20670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::Billboard::BillboardIdentifier* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_MUTEXCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDWAYPOINTMUTEXMANAGER_MUTEXCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardWayPointMutexManager__MutexConfig) == 0x20, "BillboardWayPointMutexManager__MutexConfig size mismatch");
static_assert(offsetof(BillboardWayPointMutexManager__MutexConfig, BillboardIdentifier) == 0x10, "BillboardWayPointMutexManager__MutexConfig.BillboardIdentifier offset mismatch");
static_assert(offsetof(BillboardWayPointMutexManager__MutexConfig, Status) == 0x18, "BillboardWayPointMutexManager__MutexConfig.Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
