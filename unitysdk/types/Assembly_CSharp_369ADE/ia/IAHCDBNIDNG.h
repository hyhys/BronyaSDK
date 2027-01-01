#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAHCDBNIDNG_CTOR_OFFSET UNITYSDK_OFFSET(0x178F9E30)
#define IAHCDBNIDNG_DCFAKMPMNFJ_OFFSET UNITYSDK_OFFSET(0x178FA2E0)
#define IAHCDBNIDNG_PENLOOKMGKI_OFFSET UNITYSDK_OFFSET(0x178FA6B0)
#define IAHCDBNIDNG_DGHONILEANL_OFFSET UNITYSDK_OFFSET(0x178FAD90)
#define IAHCDBNIDNG_IFMOAJFEBDO_OFFSET UNITYSDK_OFFSET(0x178FACA0)

namespace offsets {
struct IAHCDBNIDNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68676u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDDMBDIOIOH = 0x10u;
    static constexpr ::std::size_t kField_ODCAGDKPCEA = 0x18u;
    static constexpr ::std::size_t kField_OOPCLGFHEJF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178F9E30u;
    static constexpr ::std::uintptr_t kRva_DCFAKMPMNFJ = 0x178FA2E0u;
    static constexpr int kSlot_DCFAKMPMNFJ = 4;
    static constexpr ::std::uintptr_t kRva_PENLOOKMGKI = 0x178FA6B0u;
    static constexpr ::std::uintptr_t kRva_DGHONILEANL = 0x178FAD90u;
    static constexpr ::std::uintptr_t kRva_IFMOAJFEBDO = 0x178FACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAHCDBNIDNG_TypeDefinitionIndex = 68676u;
#pragma pack(push, 1)
class IAHCDBNIDNG : public ::Il2CppObject {
public:
    using u_u_c = ::IAHCDBNIDNG__u_u_c;
    ::Il2CppList<::NKLAFHFHELL*>* FDDMBDIOIOH; // 0x10
    ::KADBJJAOMGI* ODCAGDKPCEA; // 0x18
    ::Il2CppList<::KOENIOPIGHK*>* OOPCLGFHEJF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178F9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAHCDBNIDNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAHCDBNIDNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCFAKMPMNFJ = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DCFAKMPMNFJ { static constexpr ::std::uintptr_t rva = 0x178FA2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCFAKMPMNFJ"; using Fn = Fn_DCFAKMPMNFJ; };
    ::Il2CppList<::NHPAANINLPK*>* DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAHCDBNIDNG_DCFAKMPMNFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAHCDBNIDNG_DCFAKMPMNFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::NHPAANINLPK*>* CallVirtual_DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::NHPAANINLPK*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PENLOOKMGKI = ::Il2CppList<::PIHNNIFOPOC*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PENLOOKMGKI { static constexpr ::std::uintptr_t rva = 0x178FA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENLOOKMGKI"; using Fn = Fn_PENLOOKMGKI; };
    ::Il2CppList<::PIHNNIFOPOC*>* PENLOOKMGKI(::RPG::AvatarSystem::IAvatar* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAHCDBNIDNG_PENLOOKMGKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PIHNNIFOPOC*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAHCDBNIDNG_PENLOOKMGKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGHONILEANL = ::PIHNNIFOPOC* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*);
    struct Hook_DGHONILEANL { static constexpr ::std::uintptr_t rva = 0x178FAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHONILEANL"; using Fn = Fn_DGHONILEANL; };
    ::PIHNNIFOPOC* DGHONILEANL(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAHCDBNIDNG_DGHONILEANL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIHNNIFOPOC* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAHCDBNIDNG_DGHONILEANL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFMOAJFEBDO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFMOAJFEBDO { static constexpr ::std::uintptr_t rva = 0x178FACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFMOAJFEBDO"; using Fn = Fn_IFMOAJFEBDO; };
    ::System::Int32 IFMOAJFEBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAHCDBNIDNG_IFMOAJFEBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAHCDBNIDNG_IFMOAJFEBDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAHCDBNIDNG) == 0x28, "IAHCDBNIDNG size mismatch");
static_assert(offsetof(IAHCDBNIDNG, FDDMBDIOIOH) == 0x10, "IAHCDBNIDNG.FDDMBDIOIOH offset mismatch");
static_assert(offsetof(IAHCDBNIDNG, ODCAGDKPCEA) == 0x18, "IAHCDBNIDNG.ODCAGDKPCEA offset mismatch");
static_assert(offsetof(IAHCDBNIDNG, OOPCLGFHEJF) == 0x20, "IAHCDBNIDNG.OOPCLGFHEJF offset mismatch");
UNITYSDK_DIAG_POP
