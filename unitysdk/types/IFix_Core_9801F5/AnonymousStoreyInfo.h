#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_ANONYMOUSSTOREYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D95E110)

namespace IFix::Core {
namespace offsets {
struct AnonymousStoreyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7139u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FieldTypes = 0x10u;
    static constexpr ::std::size_t kField_Slots = 0x18u;
    static constexpr ::std::size_t kField_VTable = 0x20u;
    static constexpr ::std::size_t kField_FieldNum = 0x28u;
    static constexpr ::std::size_t kField_CtorId = 0x2Cu;
    static constexpr ::std::size_t kField_CtorParamNum = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D95E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnonymousStoreyInfo_TypeDefinitionIndex = 7139u;
#pragma pack(push, 1)
class AnonymousStoreyInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* FieldTypes; // 0x10
    ::Il2CppArray<::System::Int32>* Slots; // 0x18
    ::Il2CppArray<::System::Int32>* VTable; // 0x20
    ::System::Int32 FieldNum; // 0x28
    ::System::Int32 CtorId; // 0x2C
    ::System::Int32 CtorParamNum; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D95E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnonymousStoreyInfo) == 0x38, "AnonymousStoreyInfo size mismatch");
static_assert(offsetof(AnonymousStoreyInfo, FieldTypes) == 0x10, "AnonymousStoreyInfo.FieldTypes offset mismatch");
static_assert(offsetof(AnonymousStoreyInfo, Slots) == 0x18, "AnonymousStoreyInfo.Slots offset mismatch");
static_assert(offsetof(AnonymousStoreyInfo, VTable) == 0x20, "AnonymousStoreyInfo.VTable offset mismatch");
static_assert(offsetof(AnonymousStoreyInfo, FieldNum) == 0x28, "AnonymousStoreyInfo.FieldNum offset mismatch");
static_assert(offsetof(AnonymousStoreyInfo, CtorId) == 0x2C, "AnonymousStoreyInfo.CtorId offset mismatch");
static_assert(offsetof(AnonymousStoreyInfo, CtorParamNum) == 0x30, "AnonymousStoreyInfo.CtorParamNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
