#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMMMMCHEPDI_CTOR_OFFSET UNITYSDK_OFFSET(0xCE29DD0)
#define BMMMMCHEPDI_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xCE29E20)
#define BMMMMCHEPDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE2A260)

namespace offsets {
struct BMMMMCHEPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83148u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x10u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE29DD0u;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xCE29E20u;
    static constexpr int kSlot_AEGMLJMJBDO = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE2A260u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMMMMCHEPDI_TypeDefinitionIndex = 83148u;
#pragma pack(push, 1)
class BMMMMCHEPDI : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x10
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE29DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMMMCHEPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMMMCHEPDI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEGMLJMJBDO = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xCE29E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Boolean AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMMMCHEPDI_AEGMLJMJBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMMMCHEPDI_AEGMLJMJBDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE2A260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMMMCHEPDI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMMMCHEPDI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMMMMCHEPDI) == 0x20, "BMMMMCHEPDI size mismatch");
static_assert(offsetof(BMMMMCHEPDI, CACEADPJLPB) == 0x10, "BMMMMCHEPDI.CACEADPJLPB offset mismatch");
static_assert(offsetof(BMMMMCHEPDI, NIDHDAOGNKO) == 0x18, "BMMMMCHEPDI.NIDHDAOGNKO offset mismatch");
UNITYSDK_DIAG_POP
