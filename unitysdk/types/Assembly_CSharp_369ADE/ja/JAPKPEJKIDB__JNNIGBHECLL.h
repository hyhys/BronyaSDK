#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAPKPEJKIDB_JNNIGBHECLL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6A730)
#define JAPKPEJKIDB_JNNIGBHECLL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF6A660)

namespace offsets {
struct JAPKPEJKIDB__JNNIGBHECLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6A730u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF6A660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAPKPEJKIDB__JNNIGBHECLL_TypeDefinitionIndex = 84436u;
#pragma pack(push, 1)
class JAPKPEJKIDB__JNNIGBHECLL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_JNNIGBHECLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_JNNIGBHECLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JAPKPEJKIDB* (*)(void*, ::DILIKOIGENM*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF6A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JAPKPEJKIDB* BPLPBPMEODA(::DILIKOIGENM* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_JNNIGBHECLL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAPKPEJKIDB* (*)(void*, ::DILIKOIGENM*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_JNNIGBHECLL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAPKPEJKIDB__JNNIGBHECLL) == 0x10, "JAPKPEJKIDB__JNNIGBHECLL size mismatch");
UNITYSDK_DIAG_POP
