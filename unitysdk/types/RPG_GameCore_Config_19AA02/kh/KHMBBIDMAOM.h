#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHMBBIDMAOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1155A0)
#define KHMBBIDMAOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F115480)

namespace offsets {
struct KHMBBIDMAOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGNHKOHFLPO = 0x10u;
    static constexpr ::std::size_t kField_OEJJLDOAICN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1155A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F115480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHMBBIDMAOM_TypeDefinitionIndex = 15499u;
#pragma pack(push, 1)
class KHMBBIDMAOM : public ::Il2CppObject {
public:
    ::Il2CppArray<::FHKDJADCDBL*>* MGNHKOHFLPO; // 0x10
    ::System::UInt32 OEJJLDOAICN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1155A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMBBIDMAOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMBBIDMAOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KHMBBIDMAOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F115480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KHMBBIDMAOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMBBIDMAOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KHMBBIDMAOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMBBIDMAOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHMBBIDMAOM) == 0x20, "KHMBBIDMAOM size mismatch");
static_assert(offsetof(KHMBBIDMAOM, MGNHKOHFLPO) == 0x10, "KHMBBIDMAOM.MGNHKOHFLPO offset mismatch");
static_assert(offsetof(KHMBBIDMAOM, OEJJLDOAICN) == 0x18, "KHMBBIDMAOM.OEJJLDOAICN offset mismatch");
UNITYSDK_DIAG_POP
