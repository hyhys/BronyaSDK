#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCFDAHOHJEA_CCIGLFDLMLG_CTOR_OFFSET UNITYSDK_OFFSET(0xFF40)

namespace offsets {
struct BCFDAHOHJEA__CCIGLFDLMLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74688u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CONHLPHNAEL = 0x0u;
    static constexpr ::std::size_t kField_PDHDEILGBDE = 0x8u;
    static constexpr ::std::size_t kField_NLIOBBILCJO = 0x10u;
    static constexpr ::std::size_t kField_MONJFLAKAIK = 0x18u;
    static constexpr ::std::size_t kField_NOFHFKNDBAO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCFDAHOHJEA__CCIGLFDLMLG_TypeDefinitionIndex = 74688u;
#pragma pack(push, 1)
struct BCFDAHOHJEA__CCIGLFDLMLG {
    ::System::String* CONHLPHNAEL; // 0x0
    ::System::String* PDHDEILGBDE; // 0x8
    ::System::String* NLIOBBILCJO; // 0x10
    ::System::String* MONJFLAKAIK; // 0x18
    ::System::String* NOFHFKNDBAO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDAHOHJEA_CCIGLFDLMLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDAHOHJEA_CCIGLFDLMLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCFDAHOHJEA__CCIGLFDLMLG) == 0x28, "BCFDAHOHJEA__CCIGLFDLMLG size mismatch");
static_assert(offsetof(BCFDAHOHJEA__CCIGLFDLMLG, CONHLPHNAEL) == 0x0, "BCFDAHOHJEA__CCIGLFDLMLG.CONHLPHNAEL offset mismatch");
static_assert(offsetof(BCFDAHOHJEA__CCIGLFDLMLG, PDHDEILGBDE) == 0x8, "BCFDAHOHJEA__CCIGLFDLMLG.PDHDEILGBDE offset mismatch");
static_assert(offsetof(BCFDAHOHJEA__CCIGLFDLMLG, NLIOBBILCJO) == 0x10, "BCFDAHOHJEA__CCIGLFDLMLG.NLIOBBILCJO offset mismatch");
static_assert(offsetof(BCFDAHOHJEA__CCIGLFDLMLG, MONJFLAKAIK) == 0x18, "BCFDAHOHJEA__CCIGLFDLMLG.MONJFLAKAIK offset mismatch");
static_assert(offsetof(BCFDAHOHJEA__CCIGLFDLMLG, NOFHFKNDBAO) == 0x20, "BCFDAHOHJEA__CCIGLFDLMLG.NOFHFKNDBAO offset mismatch");
UNITYSDK_DIAG_POP
