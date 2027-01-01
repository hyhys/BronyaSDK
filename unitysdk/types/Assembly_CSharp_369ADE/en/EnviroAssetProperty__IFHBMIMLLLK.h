#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_IFHBMIMLLLK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD3920)

namespace EnviromentSystem {
namespace offsets {
struct EnviroAssetProperty__IFHBMIMLLLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51549u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x10u;
    static constexpr ::std::size_t kField_JLMLMKIEMKA = 0x18u;
    static constexpr ::std::size_t kField_DBDIHPKHGGE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD3920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroAssetProperty__IFHBMIMLLLK_TypeDefinitionIndex = 51549u;
#pragma pack(push, 1)
class EnviroAssetProperty__IFHBMIMLLLK : public ::Il2CppObject {
public:
    ::System::String* CDMFNHJGGKF; // 0x10
    ::UnityEngine::Object* JLMLMKIEMKA; // 0x18
    ::System::Int32 DBDIHPKHGGE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_IFHBMIMLLLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_IFHBMIMLLLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroAssetProperty__IFHBMIMLLLK) == 0x28, "EnviroAssetProperty__IFHBMIMLLLK size mismatch");
static_assert(offsetof(EnviroAssetProperty__IFHBMIMLLLK, CDMFNHJGGKF) == 0x10, "EnviroAssetProperty__IFHBMIMLLLK.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(EnviroAssetProperty__IFHBMIMLLLK, JLMLMKIEMKA) == 0x18, "EnviroAssetProperty__IFHBMIMLLLK.JLMLMKIEMKA offset mismatch");
static_assert(offsetof(EnviroAssetProperty__IFHBMIMLLLK, DBDIHPKHGGE) == 0x20, "EnviroAssetProperty__IFHBMIMLLLK.DBDIHPKHGGE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
