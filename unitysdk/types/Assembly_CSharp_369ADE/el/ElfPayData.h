#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELFPAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE105840)

namespace RPG::Client {
namespace offsets {
struct ElfPayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66375u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPosition = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x1Cu;
    static constexpr ::std::size_t kField_LifeTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE105840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfPayData_TypeDefinitionIndex = 66375u;
#pragma pack(push, 1)
class ElfPayData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 TargetPosition; // 0x10
    ::System::Int32 Value; // 0x1C
    ::System::Single LifeTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE105840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfPayData) == 0x28, "ElfPayData size mismatch");
static_assert(offsetof(ElfPayData, TargetPosition) == 0x10, "ElfPayData.TargetPosition offset mismatch");
static_assert(offsetof(ElfPayData, Value) == 0x1C, "ElfPayData.Value offset mismatch");
static_assert(offsetof(ElfPayData, LifeTime) == 0x20, "ElfPayData.LifeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
