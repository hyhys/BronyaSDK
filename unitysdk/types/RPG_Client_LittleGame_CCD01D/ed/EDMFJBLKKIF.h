#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EDMFJBLKKIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA66CB0)
#define EDMFJBLKKIF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA66C50)

namespace offsets {
struct EDMFJBLKKIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_FPNNKEJPHNN = 0x14u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x20u;
    static constexpr ::std::size_t kField_IJLFPJEKGCJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA66CB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA66C50u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDMFJBLKKIF_TypeDefinitionIndex = 44924u;
#pragma pack(push, 1)
class EDMFJBLKKIF : public ::Il2CppObject {
public:
    ::System::Single IEHPFADHJFD; // 0x10
    ::UnityEngine::Vector3 FPNNKEJPHNN; // 0x14
    ::System::Single GAFENHHEBPG; // 0x20
    ::System::Boolean IJLFPJEKGCJ; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA66CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMFJBLKKIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMFJBLKKIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA66C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMFJBLKKIF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMFJBLKKIF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDMFJBLKKIF) == 0x28, "EDMFJBLKKIF size mismatch");
static_assert(offsetof(EDMFJBLKKIF, IEHPFADHJFD) == 0x10, "EDMFJBLKKIF.IEHPFADHJFD offset mismatch");
static_assert(offsetof(EDMFJBLKKIF, FPNNKEJPHNN) == 0x14, "EDMFJBLKKIF.FPNNKEJPHNN offset mismatch");
static_assert(offsetof(EDMFJBLKKIF, GAFENHHEBPG) == 0x20, "EDMFJBLKKIF.GAFENHHEBPG offset mismatch");
static_assert(offsetof(EDMFJBLKKIF, IJLFPJEKGCJ) == 0x24, "EDMFJBLKKIF.IJLFPJEKGCJ offset mismatch");
UNITYSDK_DIAG_POP
