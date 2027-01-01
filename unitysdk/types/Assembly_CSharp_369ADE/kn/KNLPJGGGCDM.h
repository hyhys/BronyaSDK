#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNLPJGGGCDM_LPHILBLGOFN_OFFSET UNITYSDK_OFFSET(0xC4E4EE0)
#define KNLPJGGGCDM_DKHGHEEEOBD_OFFSET UNITYSDK_OFFSET(0xC4E5270)

namespace offsets {
struct KNLPJGGGCDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPAIEAJFLED = 0x0u;
    static constexpr ::std::size_t kField_FIDKNPMCIMM = 0x4u;
    static constexpr ::std::size_t kField_OLHNLHLOEGP = 0x8u;
    static constexpr ::std::size_t kField_OKAMFFLDCKC = 0xCu;
    static constexpr ::std::uintptr_t kRva_LPHILBLGOFN = 0xC4E4EE0u;
    static constexpr ::std::uintptr_t kRva_DKHGHEEEOBD = 0xC4E5270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNLPJGGGCDM_TypeDefinitionIndex = 60126u;
#pragma pack(push, 1)
struct KNLPJGGGCDM {
    ::System::Int32 HPAIEAJFLED; // 0x0
    ::System::Int32 FIDKNPMCIMM; // 0x4
    ::System::Int32 OLHNLHLOEGP; // 0x8
    ::System::Int32 OKAMFFLDCKC; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LPHILBLGOFN = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>*, ::Il2CppDictionary<::System::String*, ::KNLPJGGGCDM>*, const ::MethodInfo*);
    struct Hook_LPHILBLGOFN { static constexpr ::std::uintptr_t rva = 0xC4E4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHILBLGOFN"; using Fn = Fn_LPHILBLGOFN; };
    static ::System::Void LPHILBLGOFN(::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* a1, ::Il2CppDictionary<::System::String*, ::KNLPJGGGCDM>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPJGGGCDM_LPHILBLGOFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>*, ::Il2CppDictionary<::System::String*, ::KNLPJGGGCDM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPJGGGCDM_LPHILBLGOFN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DKHGHEEEOBD = ::System::Void (*)(::OONGDLIDJJJ*, ::Il2CppDictionary<::System::String*, ::KNLPJGGGCDM>*, const ::MethodInfo*);
    struct Hook_DKHGHEEEOBD { static constexpr ::std::uintptr_t rva = 0xC4E5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHGHEEEOBD"; using Fn = Fn_DKHGHEEEOBD; };
    static ::System::Void DKHGHEEEOBD(::OONGDLIDJJJ* a1, ::Il2CppDictionary<::System::String*, ::KNLPJGGGCDM>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPJGGGCDM_DKHGHEEEOBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OONGDLIDJJJ*, ::Il2CppDictionary<::System::String*, ::KNLPJGGGCDM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPJGGGCDM_DKHGHEEEOBD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNLPJGGGCDM) == 0x10, "KNLPJGGGCDM size mismatch");
static_assert(offsetof(KNLPJGGGCDM, HPAIEAJFLED) == 0x0, "KNLPJGGGCDM.HPAIEAJFLED offset mismatch");
static_assert(offsetof(KNLPJGGGCDM, FIDKNPMCIMM) == 0x4, "KNLPJGGGCDM.FIDKNPMCIMM offset mismatch");
static_assert(offsetof(KNLPJGGGCDM, OLHNLHLOEGP) == 0x8, "KNLPJGGGCDM.OLHNLHLOEGP offset mismatch");
static_assert(offsetof(KNLPJGGGCDM, OKAMFFLDCKC) == 0xC, "KNLPJGGGCDM.OKAMFFLDCKC offset mismatch");
UNITYSDK_DIAG_POP
