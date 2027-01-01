#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFNMPBPNBIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E65F070)
#define IFNMPBPNBIF_PDCHOLHJLDK_OFFSET UNITYSDK_OFFSET(0x1E65F080)
#define IFNMPBPNBIF_MDCPIDBMFCE_OFFSET UNITYSDK_OFFSET(0x1E65F610)

namespace offsets {
struct IFNMPBPNBIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37960u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E65F070u;
    static constexpr ::std::uintptr_t kRva_PDCHOLHJLDK = 0x1E65F080u;
    static constexpr ::std::uintptr_t kRva_MDCPIDBMFCE = 0x1E65F610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFNMPBPNBIF_TypeDefinitionIndex = 37960u;
#pragma pack(push, 1)
class IFNMPBPNBIF : public ::Il2CppObject {
public:
    ::EGDGOMKKEJI* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E65F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EGDGOMKKEJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNMPBPNBIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNMPBPNBIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDCHOLHJLDK = ::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_PDCHOLHJLDK { static constexpr ::std::uintptr_t rva = 0x1E65F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDCHOLHJLDK"; using Fn = Fn_PDCHOLHJLDK; };
    ::Il2CppList<::System::Int32>* PDCHOLHJLDK(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNMPBPNBIF_PDCHOLHJLDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNMPBPNBIF_PDCHOLHJLDK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDCPIDBMFCE = ::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_MDCPIDBMFCE { static constexpr ::std::uintptr_t rva = 0x1E65F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDCPIDBMFCE"; using Fn = Fn_MDCPIDBMFCE; };
    ::Il2CppList<::System::Int32>* MDCPIDBMFCE(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNMPBPNBIF_MDCPIDBMFCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNMPBPNBIF_MDCPIDBMFCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFNMPBPNBIF) == 0x18, "IFNMPBPNBIF size mismatch");
static_assert(offsetof(IFNMPBPNBIF, EEFMDEHLLFI) == 0x10, "IFNMPBPNBIF.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
