#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GDNOMGHKLFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE8C120)
#define GDNOMGHKLFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE8BE90)

namespace offsets {
struct GDNOMGHKLFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11306u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIBLMPGPMMA = 0x10u;
    static constexpr ::std::size_t kField_JEMHFHJKBEN = 0x18u;
    static constexpr ::std::size_t kField_CLNEMINPKIP = 0x20u;
    static constexpr ::std::size_t kField_PEPOHJHNFHF = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x38u;
    static constexpr ::std::size_t kField_BGCCFFPEALM = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE8C120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE8BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNOMGHKLFF_TypeDefinitionIndex = 11306u;
#pragma pack(push, 1)
class GDNOMGHKLFF : public ::Il2CppObject {
public:
    ::System::String* GIBLMPGPMMA; // 0x10
    ::System::String* JEMHFHJKBEN; // 0x18
    ::System::UInt32 CLNEMINPKIP; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID PEPOHJHNFHF; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x38
    ::System::Single BGCCFFPEALM; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE8C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOMGHKLFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOMGHKLFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GDNOMGHKLFF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE8BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GDNOMGHKLFF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOMGHKLFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GDNOMGHKLFF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOMGHKLFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNOMGHKLFF) == 0x40, "GDNOMGHKLFF size mismatch");
static_assert(offsetof(GDNOMGHKLFF, GIBLMPGPMMA) == 0x10, "GDNOMGHKLFF.GIBLMPGPMMA offset mismatch");
static_assert(offsetof(GDNOMGHKLFF, JEMHFHJKBEN) == 0x18, "GDNOMGHKLFF.JEMHFHJKBEN offset mismatch");
static_assert(offsetof(GDNOMGHKLFF, CLNEMINPKIP) == 0x20, "GDNOMGHKLFF.CLNEMINPKIP offset mismatch");
static_assert(offsetof(GDNOMGHKLFF, PEPOHJHNFHF) == 0x28, "GDNOMGHKLFF.PEPOHJHNFHF offset mismatch");
static_assert(offsetof(GDNOMGHKLFF, PHFMCACHFIJ) == 0x38, "GDNOMGHKLFF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(GDNOMGHKLFF, BGCCFFPEALM) == 0x3C, "GDNOMGHKLFF.BGCCFFPEALM offset mismatch");
UNITYSDK_DIAG_POP
