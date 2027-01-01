#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BAKBPIPEAOC_CTOR_OFFSET UNITYSDK_OFFSET(0x17952840)
#define BAKBPIPEAOC_CDKBKBNJMEH_OFFSET UNITYSDK_OFFSET(0x17952880)

namespace offsets {
struct BAKBPIPEAOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72055u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::size_t kField_EBLJHCBNCJG = 0x18u;
    static constexpr ::std::size_t kField_EDGNGCFCNID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17952840u;
    static constexpr ::std::uintptr_t kRva_CDKBKBNJMEH = 0x17952880u;
    static constexpr int kSlot_CDKBKBNJMEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAKBPIPEAOC_TypeDefinitionIndex = 72055u;
#pragma pack(push, 1)
class BAKBPIPEAOC : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x10
    ::UnityEngine::Vector3 EBLJHCBNCJG; // 0x18
    ::UnityEngine::Vector3 EDGNGCFCNID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17952840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKBPIPEAOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKBPIPEAOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDKBKBNJMEH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CDKBKBNJMEH { static constexpr ::std::uintptr_t rva = 0x17952880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDKBKBNJMEH"; using Fn = Fn_CDKBKBNJMEH; };
    ::System::Boolean CDKBKBNJMEH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKBPIPEAOC_CDKBKBNJMEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKBPIPEAOC_CDKBKBNJMEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDKBKBNJMEH(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAKBPIPEAOC) == 0x30, "BAKBPIPEAOC size mismatch");
static_assert(offsetof(BAKBPIPEAOC, GKNBCPMJHMN) == 0x10, "BAKBPIPEAOC.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(BAKBPIPEAOC, EBLJHCBNCJG) == 0x18, "BAKBPIPEAOC.EBLJHCBNCJG offset mismatch");
static_assert(offsetof(BAKBPIPEAOC, EDGNGCFCNID) == 0x24, "BAKBPIPEAOC.EDGNGCFCNID offset mismatch");
UNITYSDK_DIAG_POP
