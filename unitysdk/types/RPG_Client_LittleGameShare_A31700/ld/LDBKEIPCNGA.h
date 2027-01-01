#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jn/JNIJALGPGDD.h"

#define LDBKEIPCNGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FDBE0)
#define LDBKEIPCNGA_GKNPGFECGNG_OFFSET UNITYSDK_OFFSET(0x1E6FDB60)
#define LDBKEIPCNGA_LCJMCDLNKMC_OFFSET UNITYSDK_OFFSET(0x1E6EE3B0)
#define LDBKEIPCNGA_IIADLGIJGHE_OFFSET UNITYSDK_OFFSET(0x1E6FDBF0)

namespace offsets {
struct LDBKEIPCNGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38010u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6FDBE0u;
    static constexpr ::std::uintptr_t kRva_GKNPGFECGNG = 0x1E6FDB60u;
    static constexpr ::std::uintptr_t kRva_LCJMCDLNKMC = 0x1E6EE3B0u;
    static constexpr ::std::uintptr_t kRva_IIADLGIJGHE = 0x1E6FDBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDBKEIPCNGA_TypeDefinitionIndex = 38010u;
#pragma pack(push, 1)
class LDBKEIPCNGA : public ::JNIJALGPGDD {
public:
    using u_u_c = ::LDBKEIPCNGA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6FDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKNPGFECGNG = ::PLAJONHLDJN* (*)(void*, const ::MethodInfo*);
    struct Hook_GKNPGFECGNG { static constexpr ::std::uintptr_t rva = 0x1E6FDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKNPGFECGNG"; using Fn = Fn_GKNPGFECGNG; };
    ::PLAJONHLDJN* GKNPGFECGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_GKNPGFECGNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLAJONHLDJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_GKNPGFECGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJMCDLNKMC = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_LCJMCDLNKMC { static constexpr ::std::uintptr_t rva = 0x1E6EE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMCDLNKMC"; using Fn = Fn_LCJMCDLNKMC; };
    ::System::Void LCJMCDLNKMC(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_LCJMCDLNKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_LCJMCDLNKMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIADLGIJGHE = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_IIADLGIJGHE { static constexpr ::std::uintptr_t rva = 0x1E6FDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIADLGIJGHE"; using Fn = Fn_IIADLGIJGHE; };
    ::System::Void IIADLGIJGHE(::IJFIHJJPHNA* a1, ::GLPPDCIBMIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBKEIPCNGA_IIADLGIJGHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBKEIPCNGA_IIADLGIJGHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDBKEIPCNGA) == 0x20, "LDBKEIPCNGA size mismatch");
UNITYSDK_DIAG_POP
