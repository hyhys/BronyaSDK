#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecordPropertyType.h"

#define RPG_CLIENT_POOLPROPERTYRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xF057260)

namespace RPG::Client {
namespace offsets {
struct PoolPropertyRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75920u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_PropertyType = 0x14u;
    static constexpr ::std::size_t kField_record = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF057260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoolPropertyRecord_TypeDefinitionIndex = 75920u;
#pragma pack(push, 1)
class PoolPropertyRecord : public ::Il2CppObject {
public:
    ::System::Int32 Index; // 0x10
    ::RPG::Client::RecordPropertyType PropertyType; // 0x14
    ::RPG::Client::PropertyRecord* record; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF057260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLPROPERTYRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLPROPERTYRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoolPropertyRecord) == 0x20, "PoolPropertyRecord size mismatch");
static_assert(offsetof(PoolPropertyRecord, Index) == 0x10, "PoolPropertyRecord.Index offset mismatch");
static_assert(offsetof(PoolPropertyRecord, PropertyType) == 0x14, "PoolPropertyRecord.PropertyType offset mismatch");
static_assert(offsetof(PoolPropertyRecord, record) == 0x18, "PoolPropertyRecord.record offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
