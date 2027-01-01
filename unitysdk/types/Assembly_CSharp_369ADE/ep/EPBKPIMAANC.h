#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPBKPIMAANC_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB70C0)
#define EPBKPIMAANC_PBAEKCNJOJF_OFFSET UNITYSDK_OFFSET(0x16FB7100)
#define EPBKPIMAANC_LHFCIHCENCO_OFFSET UNITYSDK_OFFSET(0x16FB72D0)

namespace offsets {
struct EPBKPIMAANC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83725u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x10u;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB70C0u;
    static constexpr ::std::uintptr_t kRva_PBAEKCNJOJF = 0x16FB7100u;
    static constexpr ::std::uintptr_t kRva_LHFCIHCENCO = 0x16FB72D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPBKPIMAANC_TypeDefinitionIndex = 83725u;
#pragma pack(push, 1)
class EPBKPIMAANC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BPKKKMOCFIP; // 0x10
    ::Il2CppObject* FEICCPBBIHG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBKPIMAANC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBKPIMAANC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBAEKCNJOJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBAEKCNJOJF { static constexpr ::std::uintptr_t rva = 0x16FB7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAEKCNJOJF"; using Fn = Fn_PBAEKCNJOJF; };
    ::System::UInt32 PBAEKCNJOJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBKPIMAANC_PBAEKCNJOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBKPIMAANC_PBAEKCNJOJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFCIHCENCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHFCIHCENCO { static constexpr ::std::uintptr_t rva = 0x16FB72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFCIHCENCO"; using Fn = Fn_LHFCIHCENCO; };
    ::System::Void LHFCIHCENCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBKPIMAANC_LHFCIHCENCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBKPIMAANC_LHFCIHCENCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPBKPIMAANC) == 0x20, "EPBKPIMAANC size mismatch");
static_assert(offsetof(EPBKPIMAANC, BPKKKMOCFIP) == 0x10, "EPBKPIMAANC.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(EPBKPIMAANC, FEICCPBBIHG) == 0x18, "EPBKPIMAANC.FEICCPBBIHG offset mismatch");
UNITYSDK_DIAG_POP
