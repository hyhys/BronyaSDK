#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define OHGNFAMOFCM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF4E450)
#define OHGNFAMOFCM_FEACOOFIJKH_OFFSET UNITYSDK_OFFSET(0xCF4DFE0)
#define OHGNFAMOFCM_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xCF4E0F0)
#define OHGNFAMOFCM_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0xCF4E380)

namespace offsets {
struct OHGNFAMOFCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF4E450u;
    static constexpr ::std::uintptr_t kRva_FEACOOFIJKH = 0xCF4DFE0u;
    static constexpr int kSlot_FEACOOFIJKH = 4;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xCF4E0F0u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0xCF4E380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHGNFAMOFCM_TypeDefinitionIndex = 78405u;
#pragma pack(push, 1)
class OHGNFAMOFCM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::OCKCNOOHILK, ::GBNPKAEIMPA*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF4E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGNFAMOFCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGNFAMOFCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEACOOFIJKH = ::GBNPKAEIMPA* (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_FEACOOFIJKH { static constexpr ::std::uintptr_t rva = 0xCF4DFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FEACOOFIJKH"; using Fn = Fn_FEACOOFIJKH; };
    ::GBNPKAEIMPA* FEACOOFIJKH(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGNFAMOFCM_FEACOOFIJKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBNPKAEIMPA* (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGNFAMOFCM_FEACOOFIJKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GBNPKAEIMPA* CallVirtual_FEACOOFIJKH(::OCKCNOOHILK a1) {
        return ::unitysdk::invoke_virtual<::GBNPKAEIMPA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xCF4E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGNFAMOFCM_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGNFAMOFCM_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::GBNPKAEIMPA* (*)(::RPG::GameCore::ComicDessertLevelRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0xCF4E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    static ::GBNPKAEIMPA* CMDKBLLNMIB(::RPG::GameCore::ComicDessertLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGNFAMOFCM_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBNPKAEIMPA* (*)(::RPG::GameCore::ComicDessertLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGNFAMOFCM_CMDKBLLNMIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHGNFAMOFCM) == 0x18, "OHGNFAMOFCM size mismatch");
static_assert(offsetof(OHGNFAMOFCM, BDBOGJHLEIG) == 0x10, "OHGNFAMOFCM.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
