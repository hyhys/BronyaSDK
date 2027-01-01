#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBDMAALKMGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDAA5C0)
#define EBDMAALKMGN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDAA4A0)

namespace offsets {
struct EBDMAALKMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12683u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x10u;
    static constexpr ::std::size_t kField_OPJDGJNAKFF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDAA5C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDAA4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBDMAALKMGN_TypeDefinitionIndex = 12683u;
#pragma pack(push, 1)
class EBDMAALKMGN : public ::Il2CppObject {
public:
    ::System::UInt32 ACCJKGEKHKP; // 0x10
    ::System::UInt32 OPJDGJNAKFF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDAA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDMAALKMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDMAALKMGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EBDMAALKMGN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDAA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EBDMAALKMGN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDMAALKMGN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EBDMAALKMGN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDMAALKMGN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBDMAALKMGN) == 0x18, "EBDMAALKMGN size mismatch");
static_assert(offsetof(EBDMAALKMGN, ACCJKGEKHKP) == 0x10, "EBDMAALKMGN.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(EBDMAALKMGN, OPJDGJNAKFF) == 0x14, "EBDMAALKMGN.OPJDGJNAKFF offset mismatch");
UNITYSDK_DIAG_POP
