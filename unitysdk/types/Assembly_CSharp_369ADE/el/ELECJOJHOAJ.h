#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELECJOJHOAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F29D40)
#define ELECJOJHOAJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x16F29F20)
#define ELECJOJHOAJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F2A120)
#define ELECJOJHOAJ_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0x16F2A550)

namespace offsets {
struct ELECJOJHOAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81981u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COKDGBEABHP = 0x10u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x18u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x20u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x28u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x2Cu;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F29D40u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x16F29F20u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F2A120u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0x16F2A550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELECJOJHOAJ_TypeDefinitionIndex = 81981u;
#pragma pack(push, 1)
class ELECJOJHOAJ : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::DuelChimeraProxy* COKDGBEABHP; // 0x10
    ::UnityEngine::Transform* HKJLKMCDMGB; // 0x18
    ::UnityEngine::Transform* IBLBKLNHKLL; // 0x20
    ::System::Single FLHOEGBFPJB; // 0x28
    ::System::Single LLNIGIGFCEA; // 0x2C
    ::System::Boolean HCOFMFKFMDK; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::DuelChimeraProxy*, ::MBKHJOFOACA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F29D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::Prop::DuelChimeraProxy* a3, ::MBKHJOFOACA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELECJOJHOAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::DuelChimeraProxy*, ::MBKHJOFOACA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELECJOJHOAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x16F29F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELECJOJHOAJ_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELECJOJHOAJ_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F2A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELECJOJHOAJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELECJOJHOAJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0x16F2A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELECJOJHOAJ_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELECJOJHOAJ_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELECJOJHOAJ) == 0x38, "ELECJOJHOAJ size mismatch");
static_assert(offsetof(ELECJOJHOAJ, COKDGBEABHP) == 0x10, "ELECJOJHOAJ.COKDGBEABHP offset mismatch");
static_assert(offsetof(ELECJOJHOAJ, HKJLKMCDMGB) == 0x18, "ELECJOJHOAJ.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(ELECJOJHOAJ, IBLBKLNHKLL) == 0x20, "ELECJOJHOAJ.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(ELECJOJHOAJ, FLHOEGBFPJB) == 0x28, "ELECJOJHOAJ.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(ELECJOJHOAJ, LLNIGIGFCEA) == 0x2C, "ELECJOJHOAJ.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(ELECJOJHOAJ, HCOFMFKFMDK) == 0x30, "ELECJOJHOAJ.HCOFMFKFMDK offset mismatch");
UNITYSDK_DIAG_POP
