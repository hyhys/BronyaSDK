#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPNJHLCHJJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EE1B0)
#define JPNJHLCHJJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1EE140)

namespace offsets {
struct JPNJHLCHJJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57569u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x18u;
    static constexpr ::std::size_t kField_NKCKAJPAJCJ = 0x20u;
    static constexpr ::std::size_t kField_CAIBGHMMDKC = 0x28u;
    static constexpr ::std::size_t kField_OIKGNPCGODF = 0x2Cu;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EE1B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1EE140u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPNJHLCHJJM_TypeDefinitionIndex = 57569u;
#pragma pack(push, 1)
class JPNJHLCHJJM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x10
    ::RPG::GameCore::GameEntityList* CGNJAJMEKOI; // 0x18
    ::KFELGAIGHAP* NKCKAJPAJCJ; // 0x20
    ::System::Boolean CAIBGHMMDKC; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single OIKGNPCGODF; // 0x2C
    ::System::Single PNJEGPAFNCI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNJHLCHJJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNJHLCHJJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1EE140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNJHLCHJJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNJHLCHJJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPNJHLCHJJM) == 0x38, "JPNJHLCHJJM size mismatch");
static_assert(offsetof(JPNJHLCHJJM, EOBLJJBOBIN) == 0x10, "JPNJHLCHJJM.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(JPNJHLCHJJM, CGNJAJMEKOI) == 0x18, "JPNJHLCHJJM.CGNJAJMEKOI offset mismatch");
static_assert(offsetof(JPNJHLCHJJM, NKCKAJPAJCJ) == 0x20, "JPNJHLCHJJM.NKCKAJPAJCJ offset mismatch");
static_assert(offsetof(JPNJHLCHJJM, CAIBGHMMDKC) == 0x28, "JPNJHLCHJJM.CAIBGHMMDKC offset mismatch");
static_assert(offsetof(JPNJHLCHJJM, OIKGNPCGODF) == 0x2C, "JPNJHLCHJJM.OIKGNPCGODF offset mismatch");
static_assert(offsetof(JPNJHLCHJJM, PNJEGPAFNCI) == 0x30, "JPNJHLCHJJM.PNJEGPAFNCI offset mismatch");
UNITYSDK_DIAG_POP
