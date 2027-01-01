#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jg/JGELBFOBKAK.h"

#define NEBEDFNOACB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74CFA0)
#define NEBEDFNOACB_EHACKGPDJNF_OFFSET UNITYSDK_OFFSET(0x1E74CFB0)
#define NEBEDFNOACB_HFOAFHEDIEH_OFFSET UNITYSDK_OFFSET(0x1E74D280)
#define NEBEDFNOACB_GIOKLBPDMIP_OFFSET UNITYSDK_OFFSET(0x1E74D3F0)

namespace offsets {
struct NEBEDFNOACB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38060u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74CFA0u;
    static constexpr ::std::uintptr_t kRva_EHACKGPDJNF = 0x1E74CFB0u;
    static constexpr ::std::uintptr_t kRva_HFOAFHEDIEH = 0x1E74D280u;
    static constexpr ::std::uintptr_t kRva_GIOKLBPDMIP = 0x1E74D3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEBEDFNOACB_TypeDefinitionIndex = 38060u;
#pragma pack(push, 1)
class NEBEDFNOACB : public ::JGELBFOBKAK {
public:
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBEDFNOACB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBEDFNOACB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHACKGPDJNF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHACKGPDJNF { static constexpr ::std::uintptr_t rva = 0x1E74CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHACKGPDJNF"; using Fn = Fn_EHACKGPDJNF; };
    ::System::Void EHACKGPDJNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBEDFNOACB_EHACKGPDJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBEDFNOACB_EHACKGPDJNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFOAFHEDIEH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HFOAFHEDIEH { static constexpr ::std::uintptr_t rva = 0x1E74D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOAFHEDIEH"; using Fn = Fn_HFOAFHEDIEH; };
    ::System::Void HFOAFHEDIEH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBEDFNOACB_HFOAFHEDIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBEDFNOACB_HFOAFHEDIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIOKLBPDMIP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GIOKLBPDMIP { static constexpr ::std::uintptr_t rva = 0x1E74D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOKLBPDMIP"; using Fn = Fn_GIOKLBPDMIP; };
    ::System::Void GIOKLBPDMIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBEDFNOACB_GIOKLBPDMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBEDFNOACB_GIOKLBPDMIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEBEDFNOACB) == 0x20, "NEBEDFNOACB size mismatch");
static_assert(offsetof(NEBEDFNOACB, EEFMDEHLLFI) == 0x10, "NEBEDFNOACB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NEBEDFNOACB, CCPHCIBGFJB) == 0x18, "NEBEDFNOACB.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
