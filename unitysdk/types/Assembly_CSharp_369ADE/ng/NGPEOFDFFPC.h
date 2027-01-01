#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ij/IJIMDIILCBF.h"

#define NGPEOFDFFPC_KMAKLLEGBHI_OFFSET UNITYSDK_OFFSET(0xCC382E0)
#define NGPEOFDFFPC_HOLLMBLPIKJ_OFFSET UNITYSDK_OFFSET(0xCC38360)
#define NGPEOFDFFPC_PEDMCDCDBOK_OFFSET UNITYSDK_OFFSET(0xCC383C0)
#define NGPEOFDFFPC_HDAEIJLBDAO_OFFSET UNITYSDK_OFFSET(0xCC38430)

namespace offsets {
struct NGPEOFDFFPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KMAKLLEGBHI = 0xCC382E0u;
    static constexpr ::std::uintptr_t kRva_HOLLMBLPIKJ = 0xCC38360u;
    static constexpr ::std::uintptr_t kRva_PEDMCDCDBOK = 0xCC383C0u;
    static constexpr ::std::uintptr_t kRva_HDAEIJLBDAO = 0xCC38430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGPEOFDFFPC_TypeDefinitionIndex = 65173u;
#pragma pack(push, 1)
class NGPEOFDFFPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KMAKLLEGBHI = ::RPG::GameCore::IAvatarCommonRowWrap* (*)(::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_KMAKLLEGBHI { static constexpr ::std::uintptr_t rva = 0xCC382E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAKLLEGBHI"; using Fn = Fn_KMAKLLEGBHI; };
    static ::RPG::GameCore::IAvatarCommonRowWrap* KMAKLLEGBHI(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPEOFDFFPC_KMAKLLEGBHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarCommonRowWrap* (*)(::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPEOFDFFPC_KMAKLLEGBHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOLLMBLPIKJ = ::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_HOLLMBLPIKJ { static constexpr ::std::uintptr_t rva = 0xCC38360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLLMBLPIKJ"; using Fn = Fn_HOLLMBLPIKJ; };
    static ::RPG::GameCore::AvatarUltraSkillConfigRow* HOLLMBLPIKJ(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPEOFDFFPC_HOLLMBLPIKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPEOFDFFPC_HOLLMBLPIKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEDMCDCDBOK = ::IJIMDIILCBF (*)(::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_PEDMCDCDBOK { static constexpr ::std::uintptr_t rva = 0xCC383C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEDMCDCDBOK"; using Fn = Fn_PEDMCDCDBOK; };
    static ::IJIMDIILCBF PEDMCDCDBOK(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPEOFDFFPC_PEDMCDCDBOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJIMDIILCBF (*)(::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPEOFDFFPC_PEDMCDCDBOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HDAEIJLBDAO = ::System::Boolean (*)(::APCGKBOPGJL, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_HDAEIJLBDAO { static constexpr ::std::uintptr_t rva = 0xCC38430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAEIJLBDAO"; using Fn = Fn_HDAEIJLBDAO; };
    static ::System::Boolean HDAEIJLBDAO(::APCGKBOPGJL a1, ::Il2CppObject** a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPEOFDFFPC_HDAEIJLBDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::APCGKBOPGJL, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPEOFDFFPC_HDAEIJLBDAO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGPEOFDFFPC) == 0x10, "NGPEOFDFFPC size mismatch");
UNITYSDK_DIAG_POP
