#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHMBKJFBPII_CTOR_OFFSET UNITYSDK_OFFSET(0x174B8B10)

namespace offsets {
struct GHMBKJFBPII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50852u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x10u;
    static constexpr ::std::size_t kField_Id = 0x18u;
    static constexpr ::std::size_t kField_Description = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_Radius = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B8B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMBKJFBPII_TypeDefinitionIndex = 50852u;
#pragma pack(push, 1)
class GHMBKJFBPII : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* Pos; // 0x10
    ::System::String* Id; // 0x18
    ::System::String* Description; // 0x20
    ::System::String* Name; // 0x28
    ::std::uint8_t Radius[0x8]; // 0x30 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMBKJFBPII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMBKJFBPII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMBKJFBPII) == 0x38, "GHMBKJFBPII size mismatch");
static_assert(offsetof(GHMBKJFBPII, Pos) == 0x10, "GHMBKJFBPII.Pos offset mismatch");
static_assert(offsetof(GHMBKJFBPII, Id) == 0x18, "GHMBKJFBPII.Id offset mismatch");
static_assert(offsetof(GHMBKJFBPII, Description) == 0x20, "GHMBKJFBPII.Description offset mismatch");
static_assert(offsetof(GHMBKJFBPII, Name) == 0x28, "GHMBKJFBPII.Name offset mismatch");
static_assert(offsetof(GHMBKJFBPII, Radius) == 0x30, "GHMBKJFBPII.Radius offset mismatch");
UNITYSDK_DIAG_POP
