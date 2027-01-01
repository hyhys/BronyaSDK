#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOJLADIPNKE_MDONIKFENBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC502D20)
#define KOJLADIPNKE_MDONIKFENBO_JCDELMOLANL_OFFSET UNITYSDK_OFFSET(0xC502E40)
#define KOJLADIPNKE_MDONIKFENBO_JJGGPFELPON_OFFSET UNITYSDK_OFFSET(0xC502D60)

namespace offsets {
struct KOJLADIPNKE__MDONIKFENBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72440u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHDBMGGLFCA = 0x10u;
    static constexpr ::std::size_t kField_POMALHEBAGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC502D20u;
    static constexpr ::std::uintptr_t kRva_JCDELMOLANL = 0xC502E40u;
    static constexpr ::std::uintptr_t kRva_JJGGPFELPON = 0xC502D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOJLADIPNKE__MDONIKFENBO_TypeDefinitionIndex = 72440u;
#pragma pack(push, 1)
class KOJLADIPNKE__MDONIKFENBO : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle*>* LHDBMGGLFCA; // 0x10
    ::System::Single POMALHEBAGE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC502D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_MDONIKFENBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_MDONIKFENBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCDELMOLANL = ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_JCDELMOLANL { static constexpr ::std::uintptr_t rva = 0xC502E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCDELMOLANL"; using Fn = Fn_JCDELMOLANL; };
    ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle* JCDELMOLANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_MDONIKFENBO_JCDELMOLANL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_MDONIKFENBO_JCDELMOLANL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGGPFELPON = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle*, const ::MethodInfo*);
    struct Hook_JJGGPFELPON { static constexpr ::std::uintptr_t rva = 0xC502D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGGPFELPON"; using Fn = Fn_JJGGPFELPON; };
    ::System::Void JJGGPFELPON(::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_MDONIKFENBO_JJGGPFELPON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_MDONIKFENBO_JJGGPFELPON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOJLADIPNKE__MDONIKFENBO) == 0x20, "KOJLADIPNKE__MDONIKFENBO size mismatch");
static_assert(offsetof(KOJLADIPNKE__MDONIKFENBO, LHDBMGGLFCA) == 0x10, "KOJLADIPNKE__MDONIKFENBO.LHDBMGGLFCA offset mismatch");
static_assert(offsetof(KOJLADIPNKE__MDONIKFENBO, POMALHEBAGE) == 0x18, "KOJLADIPNKE__MDONIKFENBO.POMALHEBAGE offset mismatch");
UNITYSDK_DIAG_POP
