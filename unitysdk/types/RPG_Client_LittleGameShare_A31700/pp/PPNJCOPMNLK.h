#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPNJCOPMNLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BCD80)
#define PPNJCOPMNLK_GHFNNDPKDMK_OFFSET UNITYSDK_OFFSET(0x1E7BCD90)
#define PPNJCOPMNLK_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x1E7BCE20)

namespace offsets {
struct PPNJCOPMNLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38703u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEIHJAEIGHK = 0x10u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x18u;
    static constexpr ::std::size_t kField_DBBJFODNPCA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BCD80u;
    static constexpr ::std::uintptr_t kRva_GHFNNDPKDMK = 0x1E7BCD90u;
    static constexpr int kSlot_GHFNNDPKDMK = 4;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x1E7BCE20u;
    static constexpr int kSlot_KAGICIAJEEA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPNJCOPMNLK_TypeDefinitionIndex = 38703u;
#pragma pack(push, 1)
class PPNJCOPMNLK : public ::Il2CppObject {
public:
    ::System::Action* PEIHJAEIGHK; // 0x10
    ::System::Single PGMIOKKLHIE; // 0x18
    ::System::Single DBBJFODNPCA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BCD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNJCOPMNLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNJCOPMNLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHFNNDPKDMK = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_GHFNNDPKDMK { static constexpr ::std::uintptr_t rva = 0x1E7BCD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GHFNNDPKDMK"; using Fn = Fn_GHFNNDPKDMK; };
    ::System::Void GHFNNDPKDMK(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNJCOPMNLK_GHFNNDPKDMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNJCOPMNLK_GHFNNDPKDMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GHFNNDPKDMK(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x1E7BCE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNJCOPMNLK_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNJCOPMNLK_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPNJCOPMNLK) == 0x20, "PPNJCOPMNLK size mismatch");
static_assert(offsetof(PPNJCOPMNLK, PEIHJAEIGHK) == 0x10, "PPNJCOPMNLK.PEIHJAEIGHK offset mismatch");
static_assert(offsetof(PPNJCOPMNLK, PGMIOKKLHIE) == 0x18, "PPNJCOPMNLK.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(PPNJCOPMNLK, DBBJFODNPCA) == 0x1C, "PPNJCOPMNLK.DBBJFODNPCA offset mismatch");
UNITYSDK_DIAG_POP
