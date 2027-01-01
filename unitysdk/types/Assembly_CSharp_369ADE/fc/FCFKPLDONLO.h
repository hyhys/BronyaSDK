#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCFKPLDONLO_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0090)
#define FCFKPLDONLO_BJGIPJPOOJI_OFFSET UNITYSDK_OFFSET(0x170EFE50)

namespace offsets {
struct FCFKPLDONLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77201u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x10u;
    static constexpr ::std::size_t kField_CNJBGEPCEHN = 0x18u;
    static constexpr ::std::size_t kField_CFJPCKOJMDH = 0x20u;
    static constexpr ::std::size_t kField_LGOCDNKCPMJ = 0x2Cu;
    static constexpr ::std::size_t kField_OFIPHAJEPGA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F0090u;
    static constexpr ::std::uintptr_t kRva_BJGIPJPOOJI = 0x170EFE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFKPLDONLO_TypeDefinitionIndex = 77201u;
#pragma pack(push, 1)
class FCFKPLDONLO : public ::Il2CppObject {
public:
    ::System::String* CDMFNHJGGKF; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::String*>* CNJBGEPCEHN; // 0x18
    ::UnityEngine::Vector3 CFJPCKOJMDH; // 0x20
    ::UnityEngine::Vector3 LGOCDNKCPMJ; // 0x2C
    ::UnityEngine::Vector3 OFIPHAJEPGA; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFKPLDONLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFKPLDONLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJGIPJPOOJI = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BJGIPJPOOJI { static constexpr ::std::uintptr_t rva = 0x170EFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGIPJPOOJI"; using Fn = Fn_BJGIPJPOOJI; };
    ::System::String* BJGIPJPOOJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFKPLDONLO_BJGIPJPOOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFKPLDONLO_BJGIPJPOOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFKPLDONLO) == 0x48, "FCFKPLDONLO size mismatch");
static_assert(offsetof(FCFKPLDONLO, CDMFNHJGGKF) == 0x10, "FCFKPLDONLO.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(FCFKPLDONLO, CNJBGEPCEHN) == 0x18, "FCFKPLDONLO.CNJBGEPCEHN offset mismatch");
static_assert(offsetof(FCFKPLDONLO, CFJPCKOJMDH) == 0x20, "FCFKPLDONLO.CFJPCKOJMDH offset mismatch");
static_assert(offsetof(FCFKPLDONLO, LGOCDNKCPMJ) == 0x2C, "FCFKPLDONLO.LGOCDNKCPMJ offset mismatch");
static_assert(offsetof(FCFKPLDONLO, OFIPHAJEPGA) == 0x38, "FCFKPLDONLO.OFIPHAJEPGA offset mismatch");
UNITYSDK_DIAG_POP
