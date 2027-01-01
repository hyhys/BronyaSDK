#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JKLGCEPNNGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC134CA0)
#define JKLGCEPNNGP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC134C20)

namespace offsets {
struct JKLGCEPNNGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55791u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKLAGBKACGL = 0x10u;
    static constexpr ::std::size_t kField_MOPNIDBBGHD = 0x18u;
    static constexpr ::std::size_t kField_LJDCABIODKA = 0x1Cu;
    static constexpr ::std::size_t kField_DAPNIBBNGPK = 0x28u;
    static constexpr ::std::size_t kField_HAOCLKBECLH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC134CA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC134C20u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLGCEPNNGP_TypeDefinitionIndex = 55791u;
#pragma pack(push, 1)
class JKLGCEPNNGP : public ::Il2CppObject {
public:
    ::Il2CppObject* FKLAGBKACGL; // 0x10
    ::System::Single MOPNIDBBGHD; // 0x18
    ::UnityEngine::Vector3 LJDCABIODKA; // 0x1C
    ::System::Boolean DAPNIBBNGPK; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single HAOCLKBECLH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC134CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLGCEPNNGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLGCEPNNGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC134C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLGCEPNNGP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLGCEPNNGP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLGCEPNNGP) == 0x30, "JKLGCEPNNGP size mismatch");
static_assert(offsetof(JKLGCEPNNGP, FKLAGBKACGL) == 0x10, "JKLGCEPNNGP.FKLAGBKACGL offset mismatch");
static_assert(offsetof(JKLGCEPNNGP, MOPNIDBBGHD) == 0x18, "JKLGCEPNNGP.MOPNIDBBGHD offset mismatch");
static_assert(offsetof(JKLGCEPNNGP, LJDCABIODKA) == 0x1C, "JKLGCEPNNGP.LJDCABIODKA offset mismatch");
static_assert(offsetof(JKLGCEPNNGP, DAPNIBBNGPK) == 0x28, "JKLGCEPNNGP.DAPNIBBNGPK offset mismatch");
static_assert(offsetof(JKLGCEPNNGP, HAOCLKBECLH) == 0x2C, "JKLGCEPNNGP.HAOCLKBECLH offset mismatch");
UNITYSDK_DIAG_POP
