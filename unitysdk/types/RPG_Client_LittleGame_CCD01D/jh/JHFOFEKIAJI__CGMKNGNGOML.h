#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHFOFEKIAJI_CGMKNGNGOML_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBDC870)

namespace offsets {
struct JHFOFEKIAJI__CGMKNGNGOML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x14u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x18u;
    static constexpr ::std::size_t kField_DJNAIMHOHIH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBDC870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHFOFEKIAJI__CGMKNGNGOML_TypeDefinitionIndex = 43802u;
#pragma pack(push, 1)
class JHFOFEKIAJI__CGMKNGNGOML : public ::Il2CppObject {
public:
    ::System::Single IEHPFADHJFD; // 0x10
    ::System::Int32 NALMBOOCCIN; // 0x14
    ::System::Single BJMAMHMCOEL; // 0x18
    ::System::Single DJNAIMHOHIH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBDC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFOFEKIAJI_CGMKNGNGOML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFOFEKIAJI_CGMKNGNGOML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHFOFEKIAJI__CGMKNGNGOML) == 0x20, "JHFOFEKIAJI__CGMKNGNGOML size mismatch");
static_assert(offsetof(JHFOFEKIAJI__CGMKNGNGOML, IEHPFADHJFD) == 0x10, "JHFOFEKIAJI__CGMKNGNGOML.IEHPFADHJFD offset mismatch");
static_assert(offsetof(JHFOFEKIAJI__CGMKNGNGOML, NALMBOOCCIN) == 0x14, "JHFOFEKIAJI__CGMKNGNGOML.NALMBOOCCIN offset mismatch");
static_assert(offsetof(JHFOFEKIAJI__CGMKNGNGOML, BJMAMHMCOEL) == 0x18, "JHFOFEKIAJI__CGMKNGNGOML.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(JHFOFEKIAJI__CGMKNGNGOML, DJNAIMHOHIH) == 0x1C, "JHFOFEKIAJI__CGMKNGNGOML.DJNAIMHOHIH offset mismatch");
UNITYSDK_DIAG_POP
