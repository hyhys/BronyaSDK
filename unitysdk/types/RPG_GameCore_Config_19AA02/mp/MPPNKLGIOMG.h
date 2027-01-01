#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPPNKLGIOMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F28DB60)
#define MPPNKLGIOMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F28D9D0)

namespace offsets {
struct MPPNKLGIOMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13964u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGNHKOHFLPO = 0x10u;
    static constexpr ::std::size_t kField_PNPJBPCMINL = 0x18u;
    static constexpr ::std::size_t kField_PIKLFGGHKGD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F28DB60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F28D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPPNKLGIOMG_TypeDefinitionIndex = 13964u;
#pragma pack(push, 1)
class MPPNKLGIOMG : public ::Il2CppObject {
public:
    ::Il2CppArray<::EOEELFBJNBG*>* MGNHKOHFLPO; // 0x10
    ::System::UInt32 PNPJBPCMINL; // 0x18
    ::System::UInt32 PIKLFGGHKGD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F28DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPNKLGIOMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPNKLGIOMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MPPNKLGIOMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F28D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MPPNKLGIOMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPNKLGIOMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MPPNKLGIOMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPNKLGIOMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPPNKLGIOMG) == 0x20, "MPPNKLGIOMG size mismatch");
static_assert(offsetof(MPPNKLGIOMG, MGNHKOHFLPO) == 0x10, "MPPNKLGIOMG.MGNHKOHFLPO offset mismatch");
static_assert(offsetof(MPPNKLGIOMG, PNPJBPCMINL) == 0x18, "MPPNKLGIOMG.PNPJBPCMINL offset mismatch");
static_assert(offsetof(MPPNKLGIOMG, PIKLFGGHKGD) == 0x1C, "MPPNKLGIOMG.PIKLFGGHKGD offset mismatch");
UNITYSDK_DIAG_POP
