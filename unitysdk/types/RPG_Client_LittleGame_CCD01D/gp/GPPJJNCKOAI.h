#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ij/IJOJHIFMDCN.h"

#define GPPJJNCKOAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAEA0A0)

namespace offsets {
struct GPPJJNCKOAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43837u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADCOPNEMJDB = 0x10u;
    static constexpr ::std::size_t kField_BKEIHICLIKK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAEA0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPJJNCKOAI_TypeDefinitionIndex = 43837u;
#pragma pack(push, 1)
class GPPJJNCKOAI : public ::Il2CppObject {
public:
    ::IJOJHIFMDCN ADCOPNEMJDB; // 0x10
    ::IJOJHIFMDCN BKEIHICLIKK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAEA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPJJNCKOAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPJJNCKOAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPJJNCKOAI) == 0x18, "GPPJJNCKOAI size mismatch");
static_assert(offsetof(GPPJJNCKOAI, ADCOPNEMJDB) == 0x10, "GPPJJNCKOAI.ADCOPNEMJDB offset mismatch");
static_assert(offsetof(GPPJJNCKOAI, BKEIHICLIKK) == 0x14, "GPPJJNCKOAI.BKEIHICLIKK offset mismatch");
UNITYSDK_DIAG_POP
