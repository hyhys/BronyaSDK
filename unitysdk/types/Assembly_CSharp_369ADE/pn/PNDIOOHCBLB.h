#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNDIOOHCBLB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4927F0)
#define PNDIOOHCBLB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD4927A0)

namespace offsets {
struct PNDIOOHCBLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72695u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNPOMHPFKAO = 0x10u;
    static constexpr ::std::size_t kField_HCHJHLOHCMI = 0x18u;
    static constexpr ::std::size_t kField_HBILPEKJFNM = 0x20u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x28u;
    static constexpr ::std::size_t kField_HHMIBOCMBPI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4927F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD4927A0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNDIOOHCBLB_TypeDefinitionIndex = 72695u;
#pragma pack(push, 1)
class PNDIOOHCBLB : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraNoiseChange* FNPOMHPFKAO; // 0x10
    ::RPG::GameCore::VCameraBlend* HCHJHLOHCMI; // 0x18
    ::RPG::Client::CameraNormalConfigData* HBILPEKJFNM; // 0x20
    ::System::Single IFEPJHGNCOI; // 0x28
    ::System::Boolean HHMIBOCMBPI; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4927F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDIOOHCBLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDIOOHCBLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD4927A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDIOOHCBLB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDIOOHCBLB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNDIOOHCBLB) == 0x30, "PNDIOOHCBLB size mismatch");
static_assert(offsetof(PNDIOOHCBLB, FNPOMHPFKAO) == 0x10, "PNDIOOHCBLB.FNPOMHPFKAO offset mismatch");
static_assert(offsetof(PNDIOOHCBLB, HCHJHLOHCMI) == 0x18, "PNDIOOHCBLB.HCHJHLOHCMI offset mismatch");
static_assert(offsetof(PNDIOOHCBLB, HBILPEKJFNM) == 0x20, "PNDIOOHCBLB.HBILPEKJFNM offset mismatch");
static_assert(offsetof(PNDIOOHCBLB, IFEPJHGNCOI) == 0x28, "PNDIOOHCBLB.IFEPJHGNCOI offset mismatch");
static_assert(offsetof(PNDIOOHCBLB, HHMIBOCMBPI) == 0x2C, "PNDIOOHCBLB.HHMIBOCMBPI offset mismatch");
UNITYSDK_DIAG_POP
