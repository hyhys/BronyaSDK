#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDFNHAKFMIA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEC550)
#define CDFNHAKFMIA_MAPOJCHIIAG_OFFSET UNITYSDK_OFFSET(0xDAEC600)
#define CDFNHAKFMIA_GGGFIFKDHDA_OFFSET UNITYSDK_OFFSET(0xDAEC710)

namespace offsets {
struct CDFNHAKFMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPFNKPGFIFA = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAEC550u;
    static constexpr ::std::uintptr_t kRva_MAPOJCHIIAG = 0xDAEC600u;
    static constexpr ::std::uintptr_t kRva_GGGFIFKDHDA = 0xDAEC710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDFNHAKFMIA_TypeDefinitionIndex = 65350u;
#pragma pack(push, 1)
class CDFNHAKFMIA : public ::Il2CppObject {
public:
    ::HABOIOEBDOA* LPFNKPGFIFA; // 0x10
    ::ILIMGHEIAMG* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ILIMGHEIAMG*, ::HABOIOEBDOA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAEC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ILIMGHEIAMG* a1, ::HABOIOEBDOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFNHAKFMIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILIMGHEIAMG*, ::HABOIOEBDOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFNHAKFMIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAPOJCHIIAG = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, ::System::String*, ::Proto::DisplayAvatarDetailInfo*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_MAPOJCHIIAG { static constexpr ::std::uintptr_t rva = 0xDAEC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPOJCHIIAG"; using Fn = Fn_MAPOJCHIIAG; };
    ::RPG::AvatarSystem::IAvatar* MAPOJCHIIAG(::APCGKBOPGJL* a1, ::System::UInt32 a2, ::System::String* a3, ::Proto::DisplayAvatarDetailInfo* a4, ::CJLCPMDGIBO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFNHAKFMIA_MAPOJCHIIAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, ::System::String*, ::Proto::DisplayAvatarDetailInfo*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFNHAKFMIA_MAPOJCHIIAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GGGFIFKDHDA = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*);
    struct Hook_GGGFIFKDHDA { static constexpr ::std::uintptr_t rva = 0xDAEC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGFIFKDHDA"; using Fn = Fn_GGGFIFKDHDA; };
    ::RPG::AvatarSystem::IAvatar* GGGFIFKDHDA(::HCBHBJEOCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFNHAKFMIA_GGGFIFKDHDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFNHAKFMIA_GGGFIFKDHDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDFNHAKFMIA) == 0x20, "CDFNHAKFMIA size mismatch");
static_assert(offsetof(CDFNHAKFMIA, LPFNKPGFIFA) == 0x10, "CDFNHAKFMIA.LPFNKPGFIFA offset mismatch");
static_assert(offsetof(CDFNHAKFMIA, CEFLLELKFOP) == 0x18, "CDFNHAKFMIA.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
