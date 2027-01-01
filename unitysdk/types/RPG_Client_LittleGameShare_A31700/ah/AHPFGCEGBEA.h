#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/lo/LOEONJJICDK.h"

#define AHPFGCEGBEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E54F9B0)
#define AHPFGCEGBEA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E54F9C0)

namespace offsets {
struct AHPFGCEGBEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38111u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E54F9B0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E54F9C0u;
    static constexpr int kSlot_Initialize = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHPFGCEGBEA_TypeDefinitionIndex = 38111u;
#pragma pack(push, 1)
class AHPFGCEGBEA : public ::LOEONJJICDK {
public:
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x18
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E54F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPFGCEGBEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPFGCEGBEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E54F9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPFGCEGBEA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPFGCEGBEA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHPFGCEGBEA) == 0x28, "AHPFGCEGBEA size mismatch");
static_assert(offsetof(AHPFGCEGBEA, EEFMDEHLLFI) == 0x18, "AHPFGCEGBEA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AHPFGCEGBEA, CCPHCIBGFJB) == 0x20, "AHPFGCEGBEA.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
