#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYOPTIONALEVENTDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB3130)
#define RPG_CLIENT_MONOPOLYOPTIONALEVENTDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECB30A0)

namespace RPG::Client {
namespace offsets {
struct MonopolyOptionalEventDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69415u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB3130u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECB30A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyOptionalEventDisplayData_TypeDefinitionIndex = 69415u;
#pragma pack(push, 1)
class MonopolyOptionalEventDisplayData : public ::Il2CppObject {
public:
    ::System::UInt32 EventID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYOPTIONALEVENTDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYOPTIONALEVENTDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyOptionalEventDisplayData* (*)(::LNCHJBMIMAF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECB30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyOptionalEventDisplayData* Create(::LNCHJBMIMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYOPTIONALEVENTDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyOptionalEventDisplayData* (*)(::LNCHJBMIMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYOPTIONALEVENTDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyOptionalEventDisplayData) == 0x18, "MonopolyOptionalEventDisplayData size mismatch");
static_assert(offsetof(MonopolyOptionalEventDisplayData, EventID) == 0x10, "MonopolyOptionalEventDisplayData.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
