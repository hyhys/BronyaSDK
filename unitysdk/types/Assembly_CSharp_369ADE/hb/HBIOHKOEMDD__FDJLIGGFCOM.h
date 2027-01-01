#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBIOHKOEMDD_FDJLIGGFCOM_CTOR_OFFSET UNITYSDK_OFFSET(0x17669470)

namespace offsets {
struct HBIOHKOEMDD__FDJLIGGFCOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69867u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFPPDEOJACA = 0x10u;
    static constexpr ::std::size_t kField_GNFFGBJGFPI = 0x18u;
    static constexpr ::std::size_t kField_KPLENGFGHHG = 0x20u;
    static constexpr ::std::size_t kField_FJHJLBJMKNA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17669470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBIOHKOEMDD__FDJLIGGFCOM_TypeDefinitionIndex = 69867u;
#pragma pack(push, 1)
class HBIOHKOEMDD__FDJLIGGFCOM : public ::Il2CppObject {
public:
    ::RPG::Client::IAvatarComparer* NFPPDEOJACA; // 0x10
    ::Il2CppDictionary<::RPG::AvatarSystem::IAvatar*, ::System::Int32>* GNFFGBJGFPI; // 0x18
    ::HJCHNOIBJCA* KPLENGFGHHG; // 0x20
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* FJHJLBJMKNA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17669470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_FDJLIGGFCOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_FDJLIGGFCOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBIOHKOEMDD__FDJLIGGFCOM) == 0x30, "HBIOHKOEMDD__FDJLIGGFCOM size mismatch");
static_assert(offsetof(HBIOHKOEMDD__FDJLIGGFCOM, NFPPDEOJACA) == 0x10, "HBIOHKOEMDD__FDJLIGGFCOM.NFPPDEOJACA offset mismatch");
static_assert(offsetof(HBIOHKOEMDD__FDJLIGGFCOM, GNFFGBJGFPI) == 0x18, "HBIOHKOEMDD__FDJLIGGFCOM.GNFFGBJGFPI offset mismatch");
static_assert(offsetof(HBIOHKOEMDD__FDJLIGGFCOM, KPLENGFGHHG) == 0x20, "HBIOHKOEMDD__FDJLIGGFCOM.KPLENGFGHHG offset mismatch");
static_assert(offsetof(HBIOHKOEMDD__FDJLIGGFCOM, FJHJLBJMKNA) == 0x28, "HBIOHKOEMDD__FDJLIGGFCOM.FJHJLBJMKNA offset mismatch");
UNITYSDK_DIAG_POP
