#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYOPTIONALGROUPEVENTDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB33F0)
#define RPG_CLIENT_MONOPOLYOPTIONALGROUPEVENTDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECB3140)

namespace RPG::Client {
namespace offsets {
struct MonopolyOptionalGroupEventDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69414u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionalEventList = 0x10u;
    static constexpr ::std::size_t kField_CurEventIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB33F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECB3140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyOptionalGroupEventDisplayData_TypeDefinitionIndex = 69414u;
#pragma pack(push, 1)
class MonopolyOptionalGroupEventDisplayData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonopolyOptionalEventDisplayData*>* OptionalEventList; // 0x10
    ::System::UInt32 CurEventIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYOPTIONALGROUPEVENTDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYOPTIONALGROUPEVENTDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyOptionalGroupEventDisplayData* (*)(::System::UInt32, ::Il2CppList<::NEMIDPFEJFL*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECB3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyOptionalGroupEventDisplayData* Create(::System::UInt32 a1, ::Il2CppList<::NEMIDPFEJFL*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYOPTIONALGROUPEVENTDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyOptionalGroupEventDisplayData* (*)(::System::UInt32, ::Il2CppList<::NEMIDPFEJFL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYOPTIONALGROUPEVENTDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyOptionalGroupEventDisplayData) == 0x20, "MonopolyOptionalGroupEventDisplayData size mismatch");
static_assert(offsetof(MonopolyOptionalGroupEventDisplayData, OptionalEventList) == 0x10, "MonopolyOptionalGroupEventDisplayData.OptionalEventList offset mismatch");
static_assert(offsetof(MonopolyOptionalGroupEventDisplayData, CurEventIndex) == 0x18, "MonopolyOptionalGroupEventDisplayData.CurEventIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
