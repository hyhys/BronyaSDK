#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/cg/CGNDHCFAAPM.h"

#define OCNOKDDAMMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E791280)
#define OCNOKDDAMMM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E791290)

namespace offsets {
struct OCNOKDDAMMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38094u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E791280u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E791290u;
    static constexpr int kSlot_Initialize = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCNOKDDAMMM_TypeDefinitionIndex = 38094u;
#pragma pack(push, 1)
class OCNOKDDAMMM : public ::CGNDHCFAAPM {
public:
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x18
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E791280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNOKDDAMMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNOKDDAMMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E791290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCNOKDDAMMM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCNOKDDAMMM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCNOKDDAMMM) == 0x28, "OCNOKDDAMMM size mismatch");
static_assert(offsetof(OCNOKDDAMMM, CCPHCIBGFJB) == 0x18, "OCNOKDDAMMM.CCPHCIBGFJB offset mismatch");
static_assert(offsetof(OCNOKDDAMMM, EEFMDEHLLFI) == 0x20, "OCNOKDDAMMM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
