#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPPNDCNMGKO_FLHPDOLCBDN_OFFSET UNITYSDK_OFFSET(0xD0C2CC0)
#define OPPNDCNMGKO_EAFFFCIIBMF_OFFSET UNITYSDK_OFFSET(0xD0C2EA0)

namespace offsets {
struct OPPNDCNMGKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FLHPDOLCBDN = 0xD0C2CC0u;
    static constexpr ::std::uintptr_t kRva_EAFFFCIIBMF = 0xD0C2EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPPNDCNMGKO_TypeDefinitionIndex = 79130u;
#pragma pack(push, 1)
class OPPNDCNMGKO : public ::Il2CppObject {
public:
    using u_u_O = ::OPPNDCNMGKO__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FLHPDOLCBDN = ::System::Int32 (*)(::Il2CppList<::System::UInt32>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLHPDOLCBDN { static constexpr ::std::uintptr_t rva = 0xD0C2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHPDOLCBDN"; using Fn = Fn_FLHPDOLCBDN; };
    static ::System::Int32 FLHPDOLCBDN(::Il2CppList<::System::UInt32>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNDCNMGKO_FLHPDOLCBDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::System::UInt32>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNDCNMGKO_FLHPDOLCBDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAFFFCIIBMF = ::Il2CppList<::System::Int32>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_EAFFFCIIBMF { static constexpr ::std::uintptr_t rva = 0xD0C2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFFFCIIBMF"; using Fn = Fn_EAFFFCIIBMF; };
    static ::Il2CppList<::System::Int32>* EAFFFCIIBMF(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNDCNMGKO_EAFFFCIIBMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNDCNMGKO_EAFFFCIIBMF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPPNDCNMGKO) == 0x10, "OPPNDCNMGKO size mismatch");
UNITYSDK_DIAG_POP
