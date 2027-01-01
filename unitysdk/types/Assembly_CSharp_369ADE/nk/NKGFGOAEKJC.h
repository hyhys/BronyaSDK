#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nk/NKGFGOAEKJC__DCKEIBOBODK.h"

#define NKGFGOAEKJC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCC70A0)
#define NKGFGOAEKJC_MEILPOCGIIK_OFFSET UNITYSDK_OFFSET(0xCCC6630)
#define NKGFGOAEKJC_GNNMKIOFKKB_OFFSET UNITYSDK_OFFSET(0xCCC6730)
#define NKGFGOAEKJC_HIIMEIFGMFF_OFFSET UNITYSDK_OFFSET(0xCCC67E0)
#define NKGFGOAEKJC_HIIMEIFGMFF_OFFSET_2 UNITYSDK_OFFSET(0xCCC6C60)
#define NKGFGOAEKJC_CCALJNGOIPK_OFFSET UNITYSDK_OFFSET(0xCCC6EA0)

namespace offsets {
struct NKGFGOAEKJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83218u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DMPIGOFPLLB = 0x3B4E0u;
    static constexpr ::std::uint32_t kStatic_CAPEMEGKBPD = 0x3B4E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCC70A0u;
    static constexpr ::std::uintptr_t kRva_MEILPOCGIIK = 0xCCC6630u;
    static constexpr ::std::uintptr_t kRva_GNNMKIOFKKB = 0xCCC6730u;
    static constexpr ::std::uintptr_t kRva_HIIMEIFGMFF = 0xCCC67E0u;
    static constexpr ::std::uintptr_t kRva_HIIMEIFGMFF_2 = 0xCCC6C60u;
    static constexpr ::std::uintptr_t kRva_CCALJNGOIPK = 0xCCC6EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKGFGOAEKJC_TypeDefinitionIndex = 83218u;
#pragma pack(push, 1)
class NKGFGOAEKJC : public ::Il2CppObject {
public:
    using DCKEIBOBODK = ::NKGFGOAEKJC__DCKEIBOBODK;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::NKGFGOAEKJC__DCKEIBOBODK>** StaticGet_DMPIGOFPLLB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::NKGFGOAEKJC__DCKEIBOBODK>**>(::Il2CppClass::GetStaticFieldFromIndex(NKGFGOAEKJC_TypeDefinitionIndex, 0x3B4E0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::String*>** StaticGet_CAPEMEGKBPD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NKGFGOAEKJC_TypeDefinitionIndex, 0x3B4E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCC70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGFGOAEKJC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGFGOAEKJC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MEILPOCGIIK = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::NKGFGOAEKJC__DCKEIBOBODK, const ::MethodInfo*);
    struct Hook_MEILPOCGIIK { static constexpr ::std::uintptr_t rva = 0xCCC6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEILPOCGIIK"; using Fn = Fn_MEILPOCGIIK; };
    static ::System::Void MEILPOCGIIK(::RPG::GameCore::GameEntity* a1, ::NKGFGOAEKJC__DCKEIBOBODK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGFGOAEKJC_MEILPOCGIIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::NKGFGOAEKJC__DCKEIBOBODK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGFGOAEKJC_MEILPOCGIIK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GNNMKIOFKKB = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GNNMKIOFKKB { static constexpr ::std::uintptr_t rva = 0xCCC6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNMKIOFKKB"; using Fn = Fn_GNNMKIOFKKB; };
    static ::System::Void GNNMKIOFKKB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGFGOAEKJC_GNNMKIOFKKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGFGOAEKJC_GNNMKIOFKKB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIIMEIFGMFF = ::HJKGHIFLLAO* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HIIMEIFGMFF { static constexpr ::std::uintptr_t rva = 0xCCC67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIIMEIFGMFF"; using Fn = Fn_HIIMEIFGMFF; };
    static ::HJKGHIFLLAO* HIIMEIFGMFF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGFGOAEKJC_HIIMEIFGMFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJKGHIFLLAO* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGFGOAEKJC_HIIMEIFGMFF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HIIMEIFGMFF_2 = ::HJKGHIFLLAO* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HIIMEIFGMFF_2 { static constexpr ::std::uintptr_t rva = 0xCCC6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIIMEIFGMFF"; using Fn = Fn_HIIMEIFGMFF_2; };
    static ::HJKGHIFLLAO* HIIMEIFGMFF_2(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGFGOAEKJC_HIIMEIFGMFF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJKGHIFLLAO* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGFGOAEKJC_HIIMEIFGMFF_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CCALJNGOIPK = ::System::Void (*)(::HJKGHIFLLAO*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CCALJNGOIPK { static constexpr ::std::uintptr_t rva = 0xCCC6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCALJNGOIPK"; using Fn = Fn_CCALJNGOIPK; };
    static ::System::Void CCALJNGOIPK(::HJKGHIFLLAO* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGFGOAEKJC_CCALJNGOIPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJKGHIFLLAO*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGFGOAEKJC_CCALJNGOIPK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKGFGOAEKJC) == 0x10, "NKGFGOAEKJC size mismatch");
UNITYSDK_DIAG_POP
