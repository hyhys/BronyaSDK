#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFFGPCFBGLO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE12E10)
#define DFFGPCFBGLO_LOHGNGKHMII_OFFSET UNITYSDK_OFFSET(0xFE12E90)

namespace offsets {
struct DFFGPCFBGLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65133u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAGBIGDLJGA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE12E10u;
    static constexpr ::std::uintptr_t kRva_LOHGNGKHMII = 0xFE12E90u;
    static constexpr int kSlot_LOHGNGKHMII = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFFGPCFBGLO_TypeDefinitionIndex = 65133u;
#pragma pack(push, 1)
class DFFGPCFBGLO : public ::Il2CppObject {
public:
    ::GIDHOABFFFP* FAGBIGDLJGA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE12E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFGPCFBGLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFGPCFBGLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOHGNGKHMII = ::NNOALJAEMCG* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_LOHGNGKHMII { static constexpr ::std::uintptr_t rva = 0xFE12E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LOHGNGKHMII"; using Fn = Fn_LOHGNGKHMII; };
    ::NNOALJAEMCG* LOHGNGKHMII(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFGPCFBGLO_LOHGNGKHMII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFGPCFBGLO_LOHGNGKHMII_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::NNOALJAEMCG* CallVirtual_LOHGNGKHMII(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3) {
        return ::unitysdk::invoke_virtual<::NNOALJAEMCG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFFGPCFBGLO) == 0x18, "DFFGPCFBGLO size mismatch");
static_assert(offsetof(DFFGPCFBGLO, FAGBIGDLJGA) == 0x10, "DFFGPCFBGLO.FAGBIGDLJGA offset mismatch");
UNITYSDK_DIAG_POP
