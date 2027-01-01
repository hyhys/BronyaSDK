#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPIAHMIOHMN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF296F0)
#define IPIAHMIOHMN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF29960)
#define IPIAHMIOHMN_NDOEBAFGOEK_OFFSET UNITYSDK_OFFSET(0xBF29AD0)
#define IPIAHMIOHMN_GGDPFJHFPKE_OFFSET UNITYSDK_OFFSET(0xBF29CC0)
#define IPIAHMIOHMN_KJJKAHIIAHO_OFFSET UNITYSDK_OFFSET(0xBF29700)

namespace offsets {
struct IPIAHMIOHMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81231u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_BNBJFLMCFII = 0x20u;
    static constexpr ::std::size_t kField_KCFDGCGIMCE = 0x24u;
    static constexpr ::std::size_t kField_OOBNLIIGFLA = 0x28u;
    static constexpr ::std::size_t kField_EHHMAOAHGFJ = 0x2Cu;
    static constexpr ::std::size_t kField_MGBEAJHOBFJ = 0x30u;
    static constexpr ::std::size_t kField_NIAMNKNDNNI = 0x34u;
    static constexpr ::std::size_t kField_DNMEALHNIKO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF296F0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBF29960u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NDOEBAFGOEK = 0xBF29AD0u;
    static constexpr ::std::uintptr_t kRva_GGDPFJHFPKE = 0xBF29CC0u;
    static constexpr ::std::uintptr_t kRva_KJJKAHIIAHO = 0xBF29700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPIAHMIOHMN_TypeDefinitionIndex = 81231u;
#pragma pack(push, 1)
class IPIAHMIOHMN : public ::Il2CppObject {
public:
    ::LAECFLNNOFH* FKINCGODJEP; // 0x10
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x18
    ::System::Single BNBJFLMCFII; // 0x20
    ::System::Int32 KCFDGCGIMCE; // 0x24
    ::System::Single OOBNLIIGFLA; // 0x28
    ::System::Single EHHMAOAHGFJ; // 0x2C
    ::System::Int32 MGBEAJHOBFJ; // 0x30
    ::System::Int32 NIAMNKNDNNI; // 0x34
    ::System::Boolean DNMEALHNIKO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF296F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIAHMIOHMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIAHMIOHMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBF29960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIAHMIOHMN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIAHMIOHMN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NDOEBAFGOEK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDOEBAFGOEK { static constexpr ::std::uintptr_t rva = 0xBF29AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOEBAFGOEK"; using Fn = Fn_NDOEBAFGOEK; };
    ::System::Boolean NDOEBAFGOEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIAHMIOHMN_NDOEBAFGOEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIAHMIOHMN_NDOEBAFGOEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGDPFJHFPKE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GGDPFJHFPKE { static constexpr ::std::uintptr_t rva = 0xBF29CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDPFJHFPKE"; using Fn = Fn_GGDPFJHFPKE; };
    ::System::Void GGDPFJHFPKE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIAHMIOHMN_GGDPFJHFPKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIAHMIOHMN_GGDPFJHFPKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJJKAHIIAHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJJKAHIIAHO { static constexpr ::std::uintptr_t rva = 0xBF29700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJKAHIIAHO"; using Fn = Fn_KJJKAHIIAHO; };
    ::System::Void KJJKAHIIAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPIAHMIOHMN_KJJKAHIIAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPIAHMIOHMN_KJJKAHIIAHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPIAHMIOHMN) == 0x40, "IPIAHMIOHMN size mismatch");
static_assert(offsetof(IPIAHMIOHMN, FKINCGODJEP) == 0x10, "IPIAHMIOHMN.FKINCGODJEP offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, PDENFEFCAGN) == 0x18, "IPIAHMIOHMN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, BNBJFLMCFII) == 0x20, "IPIAHMIOHMN.BNBJFLMCFII offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, KCFDGCGIMCE) == 0x24, "IPIAHMIOHMN.KCFDGCGIMCE offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, OOBNLIIGFLA) == 0x28, "IPIAHMIOHMN.OOBNLIIGFLA offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, EHHMAOAHGFJ) == 0x2C, "IPIAHMIOHMN.EHHMAOAHGFJ offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, MGBEAJHOBFJ) == 0x30, "IPIAHMIOHMN.MGBEAJHOBFJ offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, NIAMNKNDNNI) == 0x34, "IPIAHMIOHMN.NIAMNKNDNNI offset mismatch");
static_assert(offsetof(IPIAHMIOHMN, DNMEALHNIKO) == 0x38, "IPIAHMIOHMN.DNMEALHNIKO offset mismatch");
UNITYSDK_DIAG_POP
