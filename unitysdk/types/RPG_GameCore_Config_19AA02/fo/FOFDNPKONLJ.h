#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FOFDNPKONLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE6B730)
#define FOFDNPKONLJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE6B700)
#define FOFDNPKONLJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE6B740)

namespace offsets {
struct FOFDNPKONLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23473u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAHBCKFNAFM = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::size_t kField_DMKJAJLNEBK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE6B730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE6B700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE6B740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOFDNPKONLJ_TypeDefinitionIndex = 23473u;
#pragma pack(push, 1)
class FOFDNPKONLJ : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* KAHBCKFNAFM; // 0x18
    ::System::Single IEHPFADHJFD; // 0x20
    ::System::Boolean DMKJAJLNEBK; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE6B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFDNPKONLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFDNPKONLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FOFDNPKONLJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE6B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FOFDNPKONLJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFDNPKONLJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FOFDNPKONLJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFDNPKONLJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FOFDNPKONLJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE6B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FOFDNPKONLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFDNPKONLJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FOFDNPKONLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFDNPKONLJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOFDNPKONLJ) == 0x28, "FOFDNPKONLJ size mismatch");
static_assert(offsetof(FOFDNPKONLJ, KAHBCKFNAFM) == 0x18, "FOFDNPKONLJ.KAHBCKFNAFM offset mismatch");
static_assert(offsetof(FOFDNPKONLJ, IEHPFADHJFD) == 0x20, "FOFDNPKONLJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(FOFDNPKONLJ, DMKJAJLNEBK) == 0x24, "FOFDNPKONLJ.DMKJAJLNEBK offset mismatch");
UNITYSDK_DIAG_POP
