#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPMEPANJMKK_IPNDNDLNKFD_OFFSET UNITYSDK_OFFSET(0x20E39F90)
#define PPMEPANJMKK_HKHBHGLKAEE_OFFSET UNITYSDK_OFFSET(0x20E3B3D0)
#define PPMEPANJMKK_DHAIMEIFBCG_OFFSET UNITYSDK_OFFSET(0x20E3A780)
#define PPMEPANJMKK_OJNNBFBPHIH_OFFSET UNITYSDK_OFFSET(0x20E3B660)

namespace offsets {
struct PPMEPANJMKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IPNDNDLNKFD = 0x20E39F90u;
    static constexpr ::std::uintptr_t kRva_HKHBHGLKAEE = 0x20E3B3D0u;
    static constexpr ::std::uintptr_t kRva_DHAIMEIFBCG = 0x20E3A780u;
    static constexpr ::std::uintptr_t kRva_OJNNBFBPHIH = 0x20E3B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPMEPANJMKK_TypeDefinitionIndex = 46156u;
#pragma pack(push, 1)
class PPMEPANJMKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IPNDNDLNKFD = ::System::Void (*)(::AECKNEMFNKO**, ::AECKNEMFNKO**, ::AECKNEMFNKO*, const ::MethodInfo*);
    struct Hook_IPNDNDLNKFD { static constexpr ::std::uintptr_t rva = 0x20E39F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNDNDLNKFD"; using Fn = Fn_IPNDNDLNKFD; };
    static ::System::Void IPNDNDLNKFD(::AECKNEMFNKO** a1, ::AECKNEMFNKO** a2, ::AECKNEMFNKO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMEPANJMKK_IPNDNDLNKFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AECKNEMFNKO**, ::AECKNEMFNKO**, ::AECKNEMFNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMEPANJMKK_IPNDNDLNKFD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKHBHGLKAEE = ::System::Void (*)(::AECKNEMFNKO**, ::AECKNEMFNKO**, ::AECKNEMFNKO*, ::AECKNEMFNKO*, const ::MethodInfo*);
    struct Hook_HKHBHGLKAEE { static constexpr ::std::uintptr_t rva = 0x20E3B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHBHGLKAEE"; using Fn = Fn_HKHBHGLKAEE; };
    static ::System::Void HKHBHGLKAEE(::AECKNEMFNKO** a1, ::AECKNEMFNKO** a2, ::AECKNEMFNKO* a3, ::AECKNEMFNKO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMEPANJMKK_HKHBHGLKAEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AECKNEMFNKO**, ::AECKNEMFNKO**, ::AECKNEMFNKO*, ::AECKNEMFNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMEPANJMKK_HKHBHGLKAEE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DHAIMEIFBCG = ::AECKNEMFNKO* (*)(::AECKNEMFNKO*, ::AECKNEMFNKO**, const ::MethodInfo*);
    struct Hook_DHAIMEIFBCG { static constexpr ::std::uintptr_t rva = 0x20E3A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHAIMEIFBCG"; using Fn = Fn_DHAIMEIFBCG; };
    static ::AECKNEMFNKO* DHAIMEIFBCG(::AECKNEMFNKO* a1, ::AECKNEMFNKO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMEPANJMKK_DHAIMEIFBCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(::AECKNEMFNKO*, ::AECKNEMFNKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMEPANJMKK_DHAIMEIFBCG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OJNNBFBPHIH = ::AECKNEMFNKO* (*)(::AECKNEMFNKO*, ::AECKNEMFNKO*, ::AECKNEMFNKO**, const ::MethodInfo*);
    struct Hook_OJNNBFBPHIH { static constexpr ::std::uintptr_t rva = 0x20E3B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBFBPHIH"; using Fn = Fn_OJNNBFBPHIH; };
    static ::AECKNEMFNKO* OJNNBFBPHIH(::AECKNEMFNKO* a1, ::AECKNEMFNKO* a2, ::AECKNEMFNKO** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMEPANJMKK_OJNNBFBPHIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(::AECKNEMFNKO*, ::AECKNEMFNKO*, ::AECKNEMFNKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMEPANJMKK_OJNNBFBPHIH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPMEPANJMKK) == 0x10, "PPMEPANJMKK size mismatch");
UNITYSDK_DIAG_POP
