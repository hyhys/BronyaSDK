#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFNNPPIMMKH_CTOR_OFFSET UNITYSDK_OFFSET(0x17748090)
#define HFNNPPIMMKH_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0x17747FD0)

namespace offsets {
struct HFNNPPIMMKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHJEMJOGEHG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17748090u;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0x17747FD0u;
    static constexpr int kSlot_CHAKABNICEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFNNPPIMMKH_TypeDefinitionIndex = 81842u;
#pragma pack(push, 1)
class HFNNPPIMMKH : public ::Il2CppObject {
public:
    using m_SelectTarget_d_u_1 = ::HFNNPPIMMKH__m_SelectTarget_d_u_1;
    ::IACBBGPHHJM* IHJEMJOGEHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17748090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNNPPIMMKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNNPPIMMKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0x17747FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNNPPIMMKH_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNNPPIMMKH_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFNNPPIMMKH) == 0x18, "HFNNPPIMMKH size mismatch");
static_assert(offsetof(HFNNPPIMMKH, IHJEMJOGEHG) == 0x10, "HFNNPPIMMKH.IHJEMJOGEHG offset mismatch");
UNITYSDK_DIAG_POP
