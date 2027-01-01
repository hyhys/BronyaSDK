#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JICLAHGGFJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0AD300)
#define JICLAHGGFJL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0AD190)

namespace offsets {
struct JICLAHGGFJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12114u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLLGOBPAGLD = 0x10u;
    static constexpr ::std::size_t kField_OOGCAPCIJGN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0AD300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0AD190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JICLAHGGFJL_TypeDefinitionIndex = 12114u;
#pragma pack(push, 1)
class JICLAHGGFJL : public ::Il2CppObject {
public:
    ::System::Int32 JLLGOBPAGLD; // 0x10
    ::System::Int32 OOGCAPCIJGN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0AD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLAHGGFJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLAHGGFJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JICLAHGGFJL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0AD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JICLAHGGFJL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLAHGGFJL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JICLAHGGFJL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLAHGGFJL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JICLAHGGFJL) == 0x18, "JICLAHGGFJL size mismatch");
static_assert(offsetof(JICLAHGGFJL, JLLGOBPAGLD) == 0x10, "JICLAHGGFJL.JLLGOBPAGLD offset mismatch");
static_assert(offsetof(JICLAHGGFJL, OOGCAPCIJGN) == 0x14, "JICLAHGGFJL.OOGCAPCIJGN offset mismatch");
UNITYSDK_DIAG_POP
