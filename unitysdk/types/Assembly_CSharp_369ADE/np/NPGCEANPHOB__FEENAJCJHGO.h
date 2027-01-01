#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPGCEANPHOB_FEENAJCJHGO_CTOR_OFFSET UNITYSDK_OFFSET(0xCDADD00)
#define NPGCEANPHOB_FEENAJCJHGO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDADD10)

namespace offsets {
struct NPGCEANPHOB__FEENAJCJHGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86537u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IABKCDOAAPL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDADD00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDADD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGCEANPHOB__FEENAJCJHGO_TypeDefinitionIndex = 86537u;
#pragma pack(push, 1)
class NPGCEANPHOB__FEENAJCJHGO : public ::Il2CppObject {
public:
    ::AMHDFEBCLJK__JKFDLNOKDBA* IABKCDOAAPL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMHDFEBCLJK__JKFDLNOKDBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDADD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMHDFEBCLJK__JKFDLNOKDBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_FEENAJCJHGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMHDFEBCLJK__JKFDLNOKDBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_FEENAJCJHGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HDANEPDLANH* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDADD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HDANEPDLANH* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_FEENAJCJHGO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDANEPDLANH* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_FEENAJCJHGO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGCEANPHOB__FEENAJCJHGO) == 0x18, "NPGCEANPHOB__FEENAJCJHGO size mismatch");
static_assert(offsetof(NPGCEANPHOB__FEENAJCJHGO, IABKCDOAAPL) == 0x10, "NPGCEANPHOB__FEENAJCJHGO.IABKCDOAAPL offset mismatch");
UNITYSDK_DIAG_POP
