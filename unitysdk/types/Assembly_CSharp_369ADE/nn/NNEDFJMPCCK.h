#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NNEDFJMPCCK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD40D60)
#define NNEDFJMPCCK_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0xCD40E70)

namespace offsets {
struct NNEDFJMPCCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49633u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x10u;
    static constexpr ::std::size_t kField_OJOMJHOMPCC = 0x1Cu;
    static constexpr ::std::size_t kField_MLKAGGJKCGN = 0x28u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD40D60u;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0xCD40E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNEDFJMPCCK_TypeDefinitionIndex = 49633u;
#pragma pack(push, 1)
class NNEDFJMPCCK : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 LJDHGFECMHJ; // 0x10
    ::UnityEngine::Vector3 OJOMJHOMPCC; // 0x1C
    ::System::Single MLKAGGJKCGN; // 0x28
    ::System::Single GCJMFBKLGHI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD40D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEDFJMPCCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEDFJMPCCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNFGFHMNDEF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0xCD40E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::UnityEngine::Vector3 DNFGFHMNDEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEDFJMPCCK_DNFGFHMNDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEDFJMPCCK_DNFGFHMNDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNEDFJMPCCK) == 0x30, "NNEDFJMPCCK size mismatch");
static_assert(offsetof(NNEDFJMPCCK, LJDHGFECMHJ) == 0x10, "NNEDFJMPCCK.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(NNEDFJMPCCK, OJOMJHOMPCC) == 0x1C, "NNEDFJMPCCK.OJOMJHOMPCC offset mismatch");
static_assert(offsetof(NNEDFJMPCCK, MLKAGGJKCGN) == 0x28, "NNEDFJMPCCK.MLKAGGJKCGN offset mismatch");
static_assert(offsetof(NNEDFJMPCCK, GCJMFBKLGHI) == 0x2C, "NNEDFJMPCCK.GCJMFBKLGHI offset mismatch");
UNITYSDK_DIAG_POP
