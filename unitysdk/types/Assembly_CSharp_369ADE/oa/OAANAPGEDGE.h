#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define OAANAPGEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xCDD9070)
#define OAANAPGEDGE_BDBBOLPMGAM_OFFSET UNITYSDK_OFFSET(0xCDD8980)
#define OAANAPGEDGE_KKFKKOPCLBG_OFFSET UNITYSDK_OFFSET(0xCDD8BD0)
#define OAANAPGEDGE_HMGJEMBLELC_OFFSET UNITYSDK_OFFSET(0xCDD8AB0)
#define OAANAPGEDGE_CJPBDEOHOGF_OFFSET UNITYSDK_OFFSET(0xCDD8C90)
#define OAANAPGEDGE_GCACNDFINNH_OFFSET UNITYSDK_OFFSET(0xCDD8FE0)

namespace offsets {
struct OAANAPGEDGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56012u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKJFHPNOGEJ = 0x20u;
    static constexpr ::std::size_t kField_IHDKHABKMDI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDD9070u;
    static constexpr ::std::uintptr_t kRva_BDBBOLPMGAM = 0xCDD8980u;
    static constexpr ::std::uintptr_t kRva_KKFKKOPCLBG = 0xCDD8BD0u;
    static constexpr ::std::uintptr_t kRva_HMGJEMBLELC = 0xCDD8AB0u;
    static constexpr ::std::uintptr_t kRva_CJPBDEOHOGF = 0xCDD8C90u;
    static constexpr ::std::uintptr_t kRva_GCACNDFINNH = 0xCDD8FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAANAPGEDGE_TypeDefinitionIndex = 56012u;
#pragma pack(push, 1)
class OAANAPGEDGE : public ::KIFCLJJAOFJ {
public:
    ::RPG::GameCore::GameEntity* AKJFHPNOGEJ; // 0x20
    ::Il2CppList<::DDJKNPCIALI*>* IHDKHABKMDI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDD9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAANAPGEDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAANAPGEDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBBOLPMGAM = ::DDJKNPCIALI* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDBBOLPMGAM { static constexpr ::std::uintptr_t rva = 0xCDD8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBBOLPMGAM"; using Fn = Fn_BDBBOLPMGAM; };
    ::DDJKNPCIALI* BDBBOLPMGAM(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAANAPGEDGE_BDBBOLPMGAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDJKNPCIALI* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAANAPGEDGE_BDBBOLPMGAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKFKKOPCLBG = ::System::Void (*)(void*, ::DDJKNPCIALI*, const ::MethodInfo*);
    struct Hook_KKFKKOPCLBG { static constexpr ::std::uintptr_t rva = 0xCDD8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFKKOPCLBG"; using Fn = Fn_KKFKKOPCLBG; };
    ::System::Void KKFKKOPCLBG(::DDJKNPCIALI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAANAPGEDGE_KKFKKOPCLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDJKNPCIALI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAANAPGEDGE_KKFKKOPCLBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGJEMBLELC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMGJEMBLELC { static constexpr ::std::uintptr_t rva = 0xCDD8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGJEMBLELC"; using Fn = Fn_HMGJEMBLELC; };
    ::System::Void HMGJEMBLELC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAANAPGEDGE_HMGJEMBLELC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAANAPGEDGE_HMGJEMBLELC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPBDEOHOGF = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CJPBDEOHOGF { static constexpr ::std::uintptr_t rva = 0xCDD8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPBDEOHOGF"; using Fn = Fn_CJPBDEOHOGF; };
    static ::RPG::GameCore::GameEntity* CJPBDEOHOGF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAANAPGEDGE_CJPBDEOHOGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAANAPGEDGE_CJPBDEOHOGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCACNDFINNH = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GCACNDFINNH { static constexpr ::std::uintptr_t rva = 0xCDD8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCACNDFINNH"; using Fn = Fn_GCACNDFINNH; };
    ::RPG::GameCore::GameEntity* GCACNDFINNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAANAPGEDGE_GCACNDFINNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAANAPGEDGE_GCACNDFINNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAANAPGEDGE) == 0x30, "OAANAPGEDGE size mismatch");
static_assert(offsetof(OAANAPGEDGE, AKJFHPNOGEJ) == 0x20, "OAANAPGEDGE.AKJFHPNOGEJ offset mismatch");
static_assert(offsetof(OAANAPGEDGE, IHDKHABKMDI) == 0x28, "OAANAPGEDGE.IHDKHABKMDI offset mismatch");
UNITYSDK_DIAG_POP
