#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraResultData.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__BlendHint.h"

#define CJOJDEPDCBK_CTOR_OFFSET UNITYSDK_OFFSET(0xEA97540)
#define CJOJDEPDCBK_CLEAR_OFFSET UNITYSDK_OFFSET(0xEA974B0)

namespace offsets {
struct CJOJDEPDCBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72696u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNPOMHPFKAO = 0x10u;
    static constexpr ::std::size_t kField_GKFANPLKAJP = 0x18u;
    static constexpr ::std::size_t kField_MCOFPKAILOE = 0x20u;
    static constexpr ::std::size_t kField_LNGJLADJKKD = 0x30u;
    static constexpr ::std::size_t kField_DBEIPBLOIPC = 0xC8u;
    static constexpr ::std::size_t kField_MHGCHGAMNJK = 0xCCu;
    static constexpr ::std::size_t kField_FKIFAEOAGLL = 0xD0u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0xD4u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA97540u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEA974B0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJOJDEPDCBK_TypeDefinitionIndex = 72696u;
#pragma pack(push, 1)
class CJOJDEPDCBK : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraNoiseChange* FNPOMHPFKAO; // 0x10
    ::PNDIOOHCBLB* GKFANPLKAJP; // 0x18
    ::Cinemachine::CinemachineBlendDefinition MCOFPKAILOE; // 0x20
    ::RPG::Client::CameraResultData LNGJLADJKKD; // 0x30
    ::Cinemachine::CinemachineVirtualCameraBase__BlendHint DBEIPBLOIPC; // 0xC8
    ::System::Single MHGCHGAMNJK; // 0xCC
    ::System::Boolean FKIFAEOAGLL; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single IEHPFADHJFD; // 0xD4
    ::System::Single IFEPJHGNCOI; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA97540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJOJDEPDCBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJOJDEPDCBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEA974B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJOJDEPDCBK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJOJDEPDCBK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJOJDEPDCBK) == 0xE0, "CJOJDEPDCBK size mismatch");
static_assert(offsetof(CJOJDEPDCBK, FNPOMHPFKAO) == 0x10, "CJOJDEPDCBK.FNPOMHPFKAO offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, GKFANPLKAJP) == 0x18, "CJOJDEPDCBK.GKFANPLKAJP offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, MCOFPKAILOE) == 0x20, "CJOJDEPDCBK.MCOFPKAILOE offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, LNGJLADJKKD) == 0x30, "CJOJDEPDCBK.LNGJLADJKKD offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, DBEIPBLOIPC) == 0xC8, "CJOJDEPDCBK.DBEIPBLOIPC offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, MHGCHGAMNJK) == 0xCC, "CJOJDEPDCBK.MHGCHGAMNJK offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, FKIFAEOAGLL) == 0xD0, "CJOJDEPDCBK.FKIFAEOAGLL offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, IEHPFADHJFD) == 0xD4, "CJOJDEPDCBK.IEHPFADHJFD offset mismatch");
static_assert(offsetof(CJOJDEPDCBK, IFEPJHGNCOI) == 0xD8, "CJOJDEPDCBK.IFEPJHGNCOI offset mismatch");
UNITYSDK_DIAG_POP
