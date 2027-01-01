#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJMGAPOCNJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE3E10)
#define AJMGAPOCNJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE3D20)

namespace offsets {
struct AJMGAPOCNJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15354u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDOELDMEBPE = 0x10u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECE3E10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECE3D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJMGAPOCNJK_TypeDefinitionIndex = 15354u;
#pragma pack(push, 1)
class AJMGAPOCNJK : public ::Il2CppObject {
public:
    ::System::UInt32 FDOELDMEBPE; // 0x10
    ::System::UInt32 FIJLEDEKBJP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECE3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMGAPOCNJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMGAPOCNJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AJMGAPOCNJK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECE3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AJMGAPOCNJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMGAPOCNJK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AJMGAPOCNJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMGAPOCNJK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJMGAPOCNJK) == 0x18, "AJMGAPOCNJK size mismatch");
static_assert(offsetof(AJMGAPOCNJK, FDOELDMEBPE) == 0x10, "AJMGAPOCNJK.FDOELDMEBPE offset mismatch");
static_assert(offsetof(AJMGAPOCNJK, FIJLEDEKBJP) == 0x14, "AJMGAPOCNJK.FIJLEDEKBJP offset mismatch");
UNITYSDK_DIAG_POP
