#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKMBCHONMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFDE2F0)
#define OKKMBCHONMA_DAGCNLBDMIA_OFFSET UNITYSDK_OFFSET(0xCFDE3C0)
#define OKKMBCHONMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFDE580)

namespace offsets {
struct OKKMBCHONMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OALILMALLAI = 0x10u;
    static constexpr ::std::size_t kField_JEOADHBDKMO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFDE2F0u;
    static constexpr ::std::uintptr_t kRva_DAGCNLBDMIA = 0xCFDE3C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFDE580u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKMBCHONMA_TypeDefinitionIndex = 62685u;
#pragma pack(push, 1)
class OKKMBCHONMA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OALILMALLAI; // 0x10
    ::RPG::GameCore::GameWorld* JEOADHBDKMO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFDE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMBCHONMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMBCHONMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAGCNLBDMIA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DAGCNLBDMIA { static constexpr ::std::uintptr_t rva = 0xCFDE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGCNLBDMIA"; using Fn = Fn_DAGCNLBDMIA; };
    ::System::Void DAGCNLBDMIA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMBCHONMA_DAGCNLBDMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMBCHONMA_DAGCNLBDMIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFDE580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMBCHONMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMBCHONMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKMBCHONMA) == 0x20, "OKKMBCHONMA size mismatch");
static_assert(offsetof(OKKMBCHONMA, OALILMALLAI) == 0x10, "OKKMBCHONMA.OALILMALLAI offset mismatch");
static_assert(offsetof(OKKMBCHONMA, JEOADHBDKMO) == 0x18, "OKKMBCHONMA.JEOADHBDKMO offset mismatch");
UNITYSDK_DIAG_POP
