#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNCHGCMKAKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF42440)
#define HNCHGCMKAKE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF422C0)

namespace offsets {
struct HNCHGCMKAKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13135u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADGKGGIBBEC = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x14u;
    static constexpr ::std::size_t kField_ELDCAFJBIPN = 0x18u;
    static constexpr ::std::size_t kField_JJKLIJNFIBB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF42440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF422C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNCHGCMKAKE_TypeDefinitionIndex = 13135u;
#pragma pack(push, 1)
class HNCHGCMKAKE : public ::Il2CppObject {
public:
    ::System::UInt32 ADGKGGIBBEC; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x14
    ::System::UInt32 ELDCAFJBIPN; // 0x18
    ::System::UInt32 JJKLIJNFIBB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF42440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCHGCMKAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCHGCMKAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNCHGCMKAKE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF422C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNCHGCMKAKE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCHGCMKAKE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNCHGCMKAKE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCHGCMKAKE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNCHGCMKAKE) == 0x20, "HNCHGCMKAKE size mismatch");
static_assert(offsetof(HNCHGCMKAKE, ADGKGGIBBEC) == 0x10, "HNCHGCMKAKE.ADGKGGIBBEC offset mismatch");
static_assert(offsetof(HNCHGCMKAKE, ACCJKGEKHKP) == 0x14, "HNCHGCMKAKE.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(HNCHGCMKAKE, ELDCAFJBIPN) == 0x18, "HNCHGCMKAKE.ELDCAFJBIPN offset mismatch");
static_assert(offsetof(HNCHGCMKAKE, JJKLIJNFIBB) == 0x1C, "HNCHGCMKAKE.JJKLIJNFIBB offset mismatch");
UNITYSDK_DIAG_POP
