#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IMCMDHDALIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF909A0)
#define IMCMDHDALIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF90670)

namespace offsets {
struct IMCMDHDALIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14486u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOAGHJCOOGA = 0x10u;
    static constexpr ::std::size_t kField_KPNIGDPANOC = 0x18u;
    static constexpr ::std::size_t kField_ONDPOGOJIID = 0x20u;
    static constexpr ::std::size_t kField_AEONKNDCDKN = 0x28u;
    static constexpr ::std::size_t kField_GGKPLJJMBBA = 0x2Cu;
    static constexpr ::std::size_t kField_GDEOCHKAEMO = 0x30u;
    static constexpr ::std::size_t kField_LHCNEHAHKHM = 0x34u;
    static constexpr ::std::size_t kField_LLLJACLJAEP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF909A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF90670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCMDHDALIB_TypeDefinitionIndex = 14486u;
#pragma pack(push, 1)
class IMCMDHDALIB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* KOAGHJCOOGA; // 0x10
    ::Il2CppArray<::System::UInt32>* KPNIGDPANOC; // 0x18
    ::System::String* ONDPOGOJIID; // 0x20
    ::System::UInt32 AEONKNDCDKN; // 0x28
    ::System::UInt32 GGKPLJJMBBA; // 0x2C
    ::System::UInt32 GDEOCHKAEMO; // 0x30
    ::System::UInt32 LHCNEHAHKHM; // 0x34
    ::RPG::Client::TextID LLLJACLJAEP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF909A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCMDHDALIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCMDHDALIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IMCMDHDALIB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF90670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IMCMDHDALIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCMDHDALIB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMCMDHDALIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCMDHDALIB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCMDHDALIB) == 0x48, "IMCMDHDALIB size mismatch");
static_assert(offsetof(IMCMDHDALIB, KOAGHJCOOGA) == 0x10, "IMCMDHDALIB.KOAGHJCOOGA offset mismatch");
static_assert(offsetof(IMCMDHDALIB, KPNIGDPANOC) == 0x18, "IMCMDHDALIB.KPNIGDPANOC offset mismatch");
static_assert(offsetof(IMCMDHDALIB, ONDPOGOJIID) == 0x20, "IMCMDHDALIB.ONDPOGOJIID offset mismatch");
static_assert(offsetof(IMCMDHDALIB, AEONKNDCDKN) == 0x28, "IMCMDHDALIB.AEONKNDCDKN offset mismatch");
static_assert(offsetof(IMCMDHDALIB, GGKPLJJMBBA) == 0x2C, "IMCMDHDALIB.GGKPLJJMBBA offset mismatch");
static_assert(offsetof(IMCMDHDALIB, GDEOCHKAEMO) == 0x30, "IMCMDHDALIB.GDEOCHKAEMO offset mismatch");
static_assert(offsetof(IMCMDHDALIB, LHCNEHAHKHM) == 0x34, "IMCMDHDALIB.LHCNEHAHKHM offset mismatch");
static_assert(offsetof(IMCMDHDALIB, LLLJACLJAEP) == 0x38, "IMCMDHDALIB.LLLJACLJAEP offset mismatch");
UNITYSDK_DIAG_POP
