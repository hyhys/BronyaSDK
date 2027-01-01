#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bk/BKABEBEPPJK.h"

#define COHADEJAPEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA444B0)
#define COHADEJAPEF_KDNAAOHECPD_OFFSET UNITYSDK_OFFSET(0x1EA44600)

namespace offsets {
struct COHADEJAPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44803u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFMDBDJCCCI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA444B0u;
    static constexpr ::std::uintptr_t kRva_KDNAAOHECPD = 0x1EA44600u;
    static constexpr int kSlot_KDNAAOHECPD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COHADEJAPEF_TypeDefinitionIndex = 44803u;
#pragma pack(push, 1)
class COHADEJAPEF : public ::BKABEBEPPJK {
public:
    ::Il2CppList<::BKABEBEPPJK*>* IFMDBDJCCCI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA444B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHADEJAPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHADEJAPEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDNAAOHECPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDNAAOHECPD { static constexpr ::std::uintptr_t rva = 0x1EA44600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDNAAOHECPD"; using Fn = Fn_KDNAAOHECPD; };
    ::System::Boolean KDNAAOHECPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHADEJAPEF_KDNAAOHECPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHADEJAPEF_KDNAAOHECPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KDNAAOHECPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COHADEJAPEF) == 0x20, "COHADEJAPEF size mismatch");
static_assert(offsetof(COHADEJAPEF, IFMDBDJCCCI) == 0x18, "COHADEJAPEF.IFMDBDJCCCI offset mismatch");
UNITYSDK_DIAG_POP
