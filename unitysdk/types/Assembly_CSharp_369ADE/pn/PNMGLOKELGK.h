#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNMGLOKELGK_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ACF30)
#define PNMGLOKELGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4ACEE0)

namespace offsets {
struct PNMGLOKELGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58200u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPNIHKDKFAB = 0x10u;
    static constexpr ::std::size_t kField_AOFHKOFDKDP = 0x18u;
    static constexpr ::std::size_t kField_NGEALADFOOA = 0x20u;
    static constexpr ::std::size_t kField_LBKPCHOICLE = 0x28u;
    static constexpr ::std::size_t kField_LKEOOOCDJOK = 0x29u;
    static constexpr ::std::size_t kField_ANGACHKEMLG = 0x2Au;
    static constexpr ::std::size_t kField_FMCDBCBAAEF = 0x2Bu;
    static constexpr ::std::size_t kField_IFLMLBNGHHE = 0x2Cu;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x30u;
    static constexpr ::std::size_t kField_ACIFMOBGGBF = 0x31u;
    static constexpr ::std::size_t kField_PEKCBOAHBBK = 0x34u;
    static constexpr ::std::size_t kField_GFCFHLJEHMC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4ACF30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4ACEE0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNMGLOKELGK_TypeDefinitionIndex = 58200u;
#pragma pack(push, 1)
class PNMGLOKELGK : public ::Il2CppObject {
public:
    ::RPG::GameCore::AnimParamRangeEntry* OPNIHKDKFAB; // 0x10
    ::System::String* AOFHKOFDKDP; // 0x18
    ::MKDHBHBFEDD* NGEALADFOOA; // 0x20
    ::System::Boolean LBKPCHOICLE; // 0x28
    ::System::Boolean LKEOOOCDJOK; // 0x29
    ::System::Boolean ANGACHKEMLG; // 0x2A
    ::System::Boolean FMCDBCBAAEF; // 0x2B
    ::System::Int32 IFLMLBNGHHE; // 0x2C
    ::System::Boolean IOBJFEJFLJP; // 0x30
    ::System::Boolean ACIFMOBGGBF; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 PEKCBOAHBBK; // 0x34
    ::System::Single GFCFHLJEHMC; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4ACF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMGLOKELGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMGLOKELGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4ACEE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMGLOKELGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMGLOKELGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNMGLOKELGK) == 0x40, "PNMGLOKELGK size mismatch");
static_assert(offsetof(PNMGLOKELGK, OPNIHKDKFAB) == 0x10, "PNMGLOKELGK.OPNIHKDKFAB offset mismatch");
static_assert(offsetof(PNMGLOKELGK, AOFHKOFDKDP) == 0x18, "PNMGLOKELGK.AOFHKOFDKDP offset mismatch");
static_assert(offsetof(PNMGLOKELGK, NGEALADFOOA) == 0x20, "PNMGLOKELGK.NGEALADFOOA offset mismatch");
static_assert(offsetof(PNMGLOKELGK, LBKPCHOICLE) == 0x28, "PNMGLOKELGK.LBKPCHOICLE offset mismatch");
static_assert(offsetof(PNMGLOKELGK, LKEOOOCDJOK) == 0x29, "PNMGLOKELGK.LKEOOOCDJOK offset mismatch");
static_assert(offsetof(PNMGLOKELGK, ANGACHKEMLG) == 0x2A, "PNMGLOKELGK.ANGACHKEMLG offset mismatch");
static_assert(offsetof(PNMGLOKELGK, FMCDBCBAAEF) == 0x2B, "PNMGLOKELGK.FMCDBCBAAEF offset mismatch");
static_assert(offsetof(PNMGLOKELGK, IFLMLBNGHHE) == 0x2C, "PNMGLOKELGK.IFLMLBNGHHE offset mismatch");
static_assert(offsetof(PNMGLOKELGK, IOBJFEJFLJP) == 0x30, "PNMGLOKELGK.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(PNMGLOKELGK, ACIFMOBGGBF) == 0x31, "PNMGLOKELGK.ACIFMOBGGBF offset mismatch");
static_assert(offsetof(PNMGLOKELGK, PEKCBOAHBBK) == 0x34, "PNMGLOKELGK.PEKCBOAHBBK offset mismatch");
static_assert(offsetof(PNMGLOKELGK, GFCFHLJEHMC) == 0x38, "PNMGLOKELGK.GFCFHLJEHMC offset mismatch");
UNITYSDK_DIAG_POP
