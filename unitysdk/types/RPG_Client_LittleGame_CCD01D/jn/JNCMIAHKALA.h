#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JNCMIAHKALA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A84C0)
#define JNCMIAHKALA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8A8470)

namespace offsets {
struct JNCMIAHKALA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43693u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x10u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x18u;
    static constexpr ::std::size_t kField_ANIJFDBOIDP = 0x1Cu;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A84C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E8A8470u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNCMIAHKALA_TypeDefinitionIndex = 43693u;
#pragma pack(push, 1)
class JNCMIAHKALA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* IPKCFNKIDMB; // 0x10
    ::System::Single GCJMFBKLGHI; // 0x18
    ::System::Single ANIJFDBOIDP; // 0x1C
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCMIAHKALA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCMIAHKALA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E8A8470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCMIAHKALA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCMIAHKALA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNCMIAHKALA) == 0x30, "JNCMIAHKALA size mismatch");
static_assert(offsetof(JNCMIAHKALA, IPKCFNKIDMB) == 0x10, "JNCMIAHKALA.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(JNCMIAHKALA, GCJMFBKLGHI) == 0x18, "JNCMIAHKALA.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(JNCMIAHKALA, ANIJFDBOIDP) == 0x1C, "JNCMIAHKALA.ANIJFDBOIDP offset mismatch");
static_assert(offsetof(JNCMIAHKALA, PGJJCGGBCKK) == 0x20, "JNCMIAHKALA.PGJJCGGBCKK offset mismatch");
UNITYSDK_DIAG_POP
