#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define OKEFHOAGJGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F32C520)
#define OKEFHOAGJGH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F32C340)

namespace offsets {
struct OKEFHOAGJGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14422u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHIIGAIJEDA = 0x10u;
    static constexpr ::std::size_t kField_GJMHAJGIHOM = 0x18u;
    static constexpr ::std::size_t kField_DEJJGGOABPA = 0x20u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x28u;
    static constexpr ::std::size_t kField_KAINAFFMLBK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F32C520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F32C340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKEFHOAGJGH_TypeDefinitionIndex = 14422u;
#pragma pack(push, 1)
class OKEFHOAGJGH : public ::Il2CppObject {
public:
    ::System::String* HHIIGAIJEDA; // 0x10
    ::System::String* GJMHAJGIHOM; // 0x18
    ::System::String* DEJJGGOABPA; // 0x20
    ::System::UInt32 CMNOEFFFNPE; // 0x28
    ::RPG::GameCore::GenderType KAINAFFMLBK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F32C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFHOAGJGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFHOAGJGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OKEFHOAGJGH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F32C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OKEFHOAGJGH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEFHOAGJGH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OKEFHOAGJGH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEFHOAGJGH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKEFHOAGJGH) == 0x30, "OKEFHOAGJGH size mismatch");
static_assert(offsetof(OKEFHOAGJGH, HHIIGAIJEDA) == 0x10, "OKEFHOAGJGH.HHIIGAIJEDA offset mismatch");
static_assert(offsetof(OKEFHOAGJGH, GJMHAJGIHOM) == 0x18, "OKEFHOAGJGH.GJMHAJGIHOM offset mismatch");
static_assert(offsetof(OKEFHOAGJGH, DEJJGGOABPA) == 0x20, "OKEFHOAGJGH.DEJJGGOABPA offset mismatch");
static_assert(offsetof(OKEFHOAGJGH, CMNOEFFFNPE) == 0x28, "OKEFHOAGJGH.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(OKEFHOAGJGH, KAINAFFMLBK) == 0x2C, "OKEFHOAGJGH.KAINAFFMLBK offset mismatch");
UNITYSDK_DIAG_POP
