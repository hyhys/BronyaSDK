#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKNHMEHFNDB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED84850)
#define DKNHMEHFNDB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED845D0)

namespace offsets {
struct DKNHMEHFNDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14698u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCAKGHCLCHI = 0x10u;
    static constexpr ::std::size_t kField_AANLPEHOHLJ = 0x14u;
    static constexpr ::std::size_t kField_PGGOELLGAIG = 0x18u;
    static constexpr ::std::size_t kField_MNAHFIGOHML = 0x1Cu;
    static constexpr ::std::size_t kField_HHPDHDGDLIB = 0x20u;
    static constexpr ::std::size_t kField_EBPBFHEJBJB = 0x24u;
    static constexpr ::std::size_t kField_OLGFKMDAELN = 0x28u;
    static constexpr ::std::size_t kField_ILGGFNPAOHH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED84850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED845D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKNHMEHFNDB_TypeDefinitionIndex = 14698u;
#pragma pack(push, 1)
class DKNHMEHFNDB : public ::Il2CppObject {
public:
    ::System::UInt32 GCAKGHCLCHI; // 0x10
    ::System::UInt32 AANLPEHOHLJ; // 0x14
    ::System::UInt32 PGGOELLGAIG; // 0x18
    ::System::UInt32 MNAHFIGOHML; // 0x1C
    ::System::UInt32 HHPDHDGDLIB; // 0x20
    ::System::UInt32 EBPBFHEJBJB; // 0x24
    ::System::UInt32 OLGFKMDAELN; // 0x28
    ::System::UInt32 ILGGFNPAOHH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED84850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHMEHFNDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHMEHFNDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DKNHMEHFNDB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED845D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DKNHMEHFNDB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNHMEHFNDB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DKNHMEHFNDB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNHMEHFNDB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKNHMEHFNDB) == 0x30, "DKNHMEHFNDB size mismatch");
static_assert(offsetof(DKNHMEHFNDB, GCAKGHCLCHI) == 0x10, "DKNHMEHFNDB.GCAKGHCLCHI offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, AANLPEHOHLJ) == 0x14, "DKNHMEHFNDB.AANLPEHOHLJ offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, PGGOELLGAIG) == 0x18, "DKNHMEHFNDB.PGGOELLGAIG offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, MNAHFIGOHML) == 0x1C, "DKNHMEHFNDB.MNAHFIGOHML offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, HHPDHDGDLIB) == 0x20, "DKNHMEHFNDB.HHPDHDGDLIB offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, EBPBFHEJBJB) == 0x24, "DKNHMEHFNDB.EBPBFHEJBJB offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, OLGFKMDAELN) == 0x28, "DKNHMEHFNDB.OLGFKMDAELN offset mismatch");
static_assert(offsetof(DKNHMEHFNDB, ILGGFNPAOHH) == 0x2C, "DKNHMEHFNDB.ILGGFNPAOHH offset mismatch");
UNITYSDK_DIAG_POP
