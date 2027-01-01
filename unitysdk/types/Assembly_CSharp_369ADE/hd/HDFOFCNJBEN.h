#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define HDFOFCNJBEN_CTOR_OFFSET UNITYSDK_OFFSET(0x176E3320)
#define HDFOFCNJBEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E32D0)

namespace offsets {
struct HDFOFCNJBEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x18u;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E3320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176E32D0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDFOFCNJBEN_TypeDefinitionIndex = 59924u;
#pragma pack(push, 1)
class HDFOFCNJBEN : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x18
    ::RPG::GameCore::GameEntity* FNDHDEOILCK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFOFCNJBEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFOFCNJBEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176E32D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFOFCNJBEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFOFCNJBEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDFOFCNJBEN) == 0x28, "HDFOFCNJBEN size mismatch");
static_assert(offsetof(HDFOFCNJBEN, EOBLJJBOBIN) == 0x18, "HDFOFCNJBEN.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(HDFOFCNJBEN, FNDHDEOILCK) == 0x20, "HDFOFCNJBEN.FNDHDEOILCK offset mismatch");
UNITYSDK_DIAG_POP
