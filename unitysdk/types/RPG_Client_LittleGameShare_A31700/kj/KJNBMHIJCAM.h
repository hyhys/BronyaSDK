#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define KJNBMHIJCAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D9BC0)
#define KJNBMHIJCAM_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E6D9BD0)

namespace offsets {
struct KJNBMHIJCAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37909u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D9BC0u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E6D9BD0u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJNBMHIJCAM_TypeDefinitionIndex = 37909u;
#pragma pack(push, 1)
class KJNBMHIJCAM : public ::AJBKGPOEBFG {
public:
    ::RPG::GameCore::DiceCombatTaskConfig_TriggerIceEffect* IGHAHBNLIJA; // 0x18
    ::EHMBINMCDGN* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_TriggerIceEffect*, ::EHMBINMCDGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_TriggerIceEffect* a1, ::EHMBINMCDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNBMHIJCAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_TriggerIceEffect*, ::EHMBINMCDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNBMHIJCAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E6D9BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNBMHIJCAM_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNBMHIJCAM_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJNBMHIJCAM) == 0x28, "KJNBMHIJCAM size mismatch");
static_assert(offsetof(KJNBMHIJCAM, IGHAHBNLIJA) == 0x18, "KJNBMHIJCAM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KJNBMHIJCAM, EEFMDEHLLFI) == 0x20, "KJNBMHIJCAM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
