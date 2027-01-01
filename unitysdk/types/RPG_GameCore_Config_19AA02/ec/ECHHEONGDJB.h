#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECHHEONGDJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB70F0)
#define ECHHEONGDJB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDB6FB0)

namespace offsets {
struct ECHHEONGDJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15038u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKAKLLHMALL = 0x10u;
    static constexpr ::std::size_t kField_CMJDKIJKFJP = 0x14u;
    static constexpr ::std::size_t kField_OCILDGBLFPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDB70F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDB6FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECHHEONGDJB_TypeDefinitionIndex = 15038u;
#pragma pack(push, 1)
class ECHHEONGDJB : public ::Il2CppObject {
public:
    ::System::UInt32 DKAKLLHMALL; // 0x10
    ::System::UInt32 CMJDKIJKFJP; // 0x14
    ::System::UInt32 OCILDGBLFPK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDB70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECHHEONGDJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECHHEONGDJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ECHHEONGDJB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDB6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ECHHEONGDJB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECHHEONGDJB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ECHHEONGDJB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECHHEONGDJB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECHHEONGDJB) == 0x20, "ECHHEONGDJB size mismatch");
static_assert(offsetof(ECHHEONGDJB, DKAKLLHMALL) == 0x10, "ECHHEONGDJB.DKAKLLHMALL offset mismatch");
static_assert(offsetof(ECHHEONGDJB, CMJDKIJKFJP) == 0x14, "ECHHEONGDJB.CMJDKIJKFJP offset mismatch");
static_assert(offsetof(ECHHEONGDJB, OCILDGBLFPK) == 0x18, "ECHHEONGDJB.OCILDGBLFPK offset mismatch");
UNITYSDK_DIAG_POP
