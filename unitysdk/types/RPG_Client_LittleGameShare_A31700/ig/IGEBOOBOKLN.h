#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define IGEBOOBOKLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E699F70)
#define IGEBOOBOKLN_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E699F80)

namespace offsets {
struct IGEBOOBOKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37912u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E699F70u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E699F80u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGEBOOBOKLN_TypeDefinitionIndex = 37912u;
#pragma pack(push, 1)
class IGEBOOBOKLN : public ::AJBKGPOEBFG {
public:
    ::DBINFHLNODE* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DBINFHLNODE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E699F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DBINFHLNODE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEBOOBOKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBINFHLNODE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEBOOBOKLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E699F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEBOOBOKLN_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEBOOBOKLN_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGEBOOBOKLN) == 0x20, "IGEBOOBOKLN size mismatch");
static_assert(offsetof(IGEBOOBOKLN, EEFMDEHLLFI) == 0x18, "IGEBOOBOKLN.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
