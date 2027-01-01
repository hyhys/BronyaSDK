#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFKJDMIGAMG_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1C240)

namespace offsets {
struct IFKJDMIGAMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81543u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNMLBOBPOEN = 0x10u;
    static constexpr ::std::size_t kField_PBNIBHNFEPD = 0x18u;
    static constexpr ::std::size_t kField_NDAEIMOKGFH = 0x20u;
    static constexpr ::std::size_t kField_GCFJFDDBOKN = 0x28u;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1C240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFKJDMIGAMG_TypeDefinitionIndex = 81543u;
#pragma pack(push, 1)
class IFKJDMIGAMG : public ::Il2CppObject {
public:
    ::NOEOAMBCKHB* GNMLBOBPOEN; // 0x10
    ::LPHINGPIEAJ* PBNIBHNFEPD; // 0x18
    ::Il2CppObject* NDAEIMOKGFH; // 0x20
    ::System::Boolean GCFJFDDBOKN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 BGJMONEGGGO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKJDMIGAMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKJDMIGAMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFKJDMIGAMG) == 0x30, "IFKJDMIGAMG size mismatch");
static_assert(offsetof(IFKJDMIGAMG, GNMLBOBPOEN) == 0x10, "IFKJDMIGAMG.GNMLBOBPOEN offset mismatch");
static_assert(offsetof(IFKJDMIGAMG, PBNIBHNFEPD) == 0x18, "IFKJDMIGAMG.PBNIBHNFEPD offset mismatch");
static_assert(offsetof(IFKJDMIGAMG, NDAEIMOKGFH) == 0x20, "IFKJDMIGAMG.NDAEIMOKGFH offset mismatch");
static_assert(offsetof(IFKJDMIGAMG, GCFJFDDBOKN) == 0x28, "IFKJDMIGAMG.GCFJFDDBOKN offset mismatch");
static_assert(offsetof(IFKJDMIGAMG, BGJMONEGGGO) == 0x2C, "IFKJDMIGAMG.BGJMONEGGGO offset mismatch");
UNITYSDK_DIAG_POP
