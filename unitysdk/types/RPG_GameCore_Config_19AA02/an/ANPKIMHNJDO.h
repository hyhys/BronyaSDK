#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANPKIMHNJDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFB550)
#define ANPKIMHNJDO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFB1D0)

namespace offsets {
struct ANPKIMHNJDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11671u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENIJMCCMFFJ = 0x10u;
    static constexpr ::std::size_t kField_OGDLLCOBDNB = 0x18u;
    static constexpr ::std::size_t kField_DJGJIPEMIGE = 0x20u;
    static constexpr ::std::size_t kField_AANFAMJILOB = 0x28u;
    static constexpr ::std::size_t kField_HDJGBKABEKF = 0x30u;
    static constexpr ::std::size_t kField_NOIDIGCCPEJ = 0x38u;
    static constexpr ::std::size_t kField_JPOEFHLLNIK = 0x40u;
    static constexpr ::std::size_t kField_KLGMFBFNALH = 0x48u;
    static constexpr ::std::size_t kField_OGMFNGPLDOB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFB550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFB1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANPKIMHNJDO_TypeDefinitionIndex = 11671u;
#pragma pack(push, 1)
class ANPKIMHNJDO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ENIJMCCMFFJ; // 0x10
    ::Il2CppArray<::System::UInt32>* OGDLLCOBDNB; // 0x18
    ::Il2CppArray<::System::UInt32>* DJGJIPEMIGE; // 0x20
    ::Il2CppArray<::System::UInt32>* AANFAMJILOB; // 0x28
    ::Il2CppArray<::System::UInt32>* HDJGBKABEKF; // 0x30
    ::Il2CppArray<::System::UInt32>* NOIDIGCCPEJ; // 0x38
    ::Il2CppArray<::System::UInt32>* JPOEFHLLNIK; // 0x40
    ::Il2CppArray<::System::UInt32>* KLGMFBFNALH; // 0x48
    ::System::UInt32 OGMFNGPLDOB; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANPKIMHNJDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANPKIMHNJDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ANPKIMHNJDO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ANPKIMHNJDO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANPKIMHNJDO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ANPKIMHNJDO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANPKIMHNJDO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANPKIMHNJDO) == 0x58, "ANPKIMHNJDO size mismatch");
static_assert(offsetof(ANPKIMHNJDO, ENIJMCCMFFJ) == 0x10, "ANPKIMHNJDO.ENIJMCCMFFJ offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, OGDLLCOBDNB) == 0x18, "ANPKIMHNJDO.OGDLLCOBDNB offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, DJGJIPEMIGE) == 0x20, "ANPKIMHNJDO.DJGJIPEMIGE offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, AANFAMJILOB) == 0x28, "ANPKIMHNJDO.AANFAMJILOB offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, HDJGBKABEKF) == 0x30, "ANPKIMHNJDO.HDJGBKABEKF offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, NOIDIGCCPEJ) == 0x38, "ANPKIMHNJDO.NOIDIGCCPEJ offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, JPOEFHLLNIK) == 0x40, "ANPKIMHNJDO.JPOEFHLLNIK offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, KLGMFBFNALH) == 0x48, "ANPKIMHNJDO.KLGMFBFNALH offset mismatch");
static_assert(offsetof(ANPKIMHNJDO, OGMFNGPLDOB) == 0x50, "ANPKIMHNJDO.OGMFNGPLDOB offset mismatch");
UNITYSDK_DIAG_POP
