#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSSNSACCOUNTBEFOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6F7850)
#define RPG_CLIENT_HELIOBUSSNSACCOUNTBEFOREDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xE6F77E0)

namespace RPG::Client {
namespace offsets {
struct HeliobusSNSAccountBeforeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68784u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Incomes = 0x10u;
    static constexpr ::std::size_t kField_Posts = 0x14u;
    static constexpr ::std::size_t kField_Fans = 0x18u;
    static constexpr ::std::size_t kField_Comments = 0x1Cu;
    static constexpr ::std::size_t kField_IsAllFinish = 0x20u;
    static constexpr ::std::size_t kField_PopPhase = 0x24u;
    static constexpr ::std::size_t kField_ActionDay = 0x28u;
    static constexpr ::std::size_t kField_Likes = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6F7850u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xE6F77E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSNSAccountBeforeData_TypeDefinitionIndex = 68784u;
#pragma pack(push, 1)
class HeliobusSNSAccountBeforeData : public ::Il2CppObject {
public:
    ::System::UInt32 Incomes; // 0x10
    ::System::UInt32 Posts; // 0x14
    ::System::UInt32 Fans; // 0x18
    ::System::UInt32 Comments; // 0x1C
    ::System::Boolean IsAllFinish; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 PopPhase; // 0x24
    ::System::UInt32 ActionDay; // 0x28
    ::System::UInt32 Likes; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6F7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSACCOUNTBEFOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSACCOUNTBEFOREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::HeliobusSNSAccountBeforeData*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xE6F77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::HeliobusSNSAccountBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSACCOUNTBEFOREDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HeliobusSNSAccountBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSACCOUNTBEFOREDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSNSAccountBeforeData) == 0x30, "HeliobusSNSAccountBeforeData size mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, Incomes) == 0x10, "HeliobusSNSAccountBeforeData.Incomes offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, Posts) == 0x14, "HeliobusSNSAccountBeforeData.Posts offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, Fans) == 0x18, "HeliobusSNSAccountBeforeData.Fans offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, Comments) == 0x1C, "HeliobusSNSAccountBeforeData.Comments offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, IsAllFinish) == 0x20, "HeliobusSNSAccountBeforeData.IsAllFinish offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, PopPhase) == 0x24, "HeliobusSNSAccountBeforeData.PopPhase offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, ActionDay) == 0x28, "HeliobusSNSAccountBeforeData.ActionDay offset mismatch");
static_assert(offsetof(HeliobusSNSAccountBeforeData, Likes) == 0x2C, "HeliobusSNSAccountBeforeData.Likes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
