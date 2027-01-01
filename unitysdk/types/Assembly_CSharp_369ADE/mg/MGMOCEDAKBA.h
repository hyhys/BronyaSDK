#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGMOCEDAKBA_CTOR_OFFSET UNITYSDK_OFFSET(0xC964010)
#define MGMOCEDAKBA_NMICMPPACIH_OFFSET UNITYSDK_OFFSET(0xC9640D0)

namespace offsets {
struct MGMOCEDAKBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65158u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJHGIDAEOHD = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC964010u;
    static constexpr ::std::uintptr_t kRva_NMICMPPACIH = 0xC9640D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGMOCEDAKBA_TypeDefinitionIndex = 65158u;
#pragma pack(push, 1)
class MGMOCEDAKBA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::DCMKIHKMBCF, ::OADLFAMLGPP*>* BJHGIDAEOHD; // 0x10
    ::JKCBGFHPBJM* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JKCBGFHPBJM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC964010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JKCBGFHPBJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMOCEDAKBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKCBGFHPBJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMOCEDAKBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMICMPPACIH = ::OADLFAMLGPP* (*)(void*, ::DCMKIHKMBCF*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMICMPPACIH { static constexpr ::std::uintptr_t rva = 0xC9640D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMICMPPACIH"; using Fn = Fn_NMICMPPACIH; };
    ::OADLFAMLGPP* NMICMPPACIH(::DCMKIHKMBCF* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMOCEDAKBA_NMICMPPACIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OADLFAMLGPP* (*)(void*, ::DCMKIHKMBCF*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMOCEDAKBA_NMICMPPACIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGMOCEDAKBA) == 0x20, "MGMOCEDAKBA size mismatch");
static_assert(offsetof(MGMOCEDAKBA, BJHGIDAEOHD) == 0x10, "MGMOCEDAKBA.BJHGIDAEOHD offset mismatch");
static_assert(offsetof(MGMOCEDAKBA, CEFLLELKFOP) == 0x18, "MGMOCEDAKBA.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
