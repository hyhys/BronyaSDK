#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NKEPCHLECBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E982320)
#define NKEPCHLECBH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E981B80)
#define NKEPCHLECBH_PCDILBLPJPJ_OFFSET UNITYSDK_OFFSET(0x1E981D60)
#define NKEPCHLECBH_MNKFBMGKGII_OFFSET UNITYSDK_OFFSET(0x1E982120)

namespace offsets {
struct NKEPCHLECBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45180u;
    static constexpr ::std::size_t kSize = 0x368u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIAEMLJAPED = 0x338u;
    static constexpr ::std::size_t kField_CCBIKJPMKBL = 0x344u;
    static constexpr ::std::size_t kField_KEJAHHOADEC = 0x348u;
    static constexpr ::std::size_t kField_NIEBBABBPNG = 0x354u;
    static constexpr ::std::size_t kField_AMEPOEMDAPG = 0x355u;
    static constexpr ::std::size_t kField_DBAJLFNMHPI = 0x356u;
    static constexpr ::std::size_t kField_MGAHJFAHPAB = 0x358u;
    static constexpr ::std::size_t kField_NMPMMIAKFMO = 0x364u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E982320u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E981B80u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_PCDILBLPJPJ = 0x1E981D60u;
    static constexpr ::std::uintptr_t kRva_MNKFBMGKGII = 0x1E982120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKEPCHLECBH_TypeDefinitionIndex = 45180u;
#pragma pack(push, 1)
class NKEPCHLECBH : public ::NOOHPODHIAA {
public:
    ::UnityEngine::Vector3 EIAEMLJAPED; // 0x338
    ::System::UInt32 CCBIKJPMKBL; // 0x344
    ::UnityEngine::Vector3 KEJAHHOADEC; // 0x348
    ::System::Boolean NIEBBABBPNG; // 0x354
    ::System::Boolean AMEPOEMDAPG; // 0x355
    ::System::Boolean DBAJLFNMHPI; // 0x356
    ::std::uint8_t _pad_0x357[0x1];
    ::UnityEngine::Vector3 MGAHJFAHPAB; // 0x358
    ::System::Single NMPMMIAKFMO; // 0x364
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E982320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKEPCHLECBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKEPCHLECBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E981B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKEPCHLECBH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKEPCHLECBH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PCDILBLPJPJ = ::UnityEngine::Vector3 (*)(::HIOEAKHGILF*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PCDILBLPJPJ { static constexpr ::std::uintptr_t rva = 0x1E981D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDILBLPJPJ"; using Fn = Fn_PCDILBLPJPJ; };
    static ::UnityEngine::Vector3 PCDILBLPJPJ(::HIOEAKHGILF* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKEPCHLECBH_PCDILBLPJPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::HIOEAKHGILF*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKEPCHLECBH_PCDILBLPJPJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MNKFBMGKGII = ::UnityEngine::Vector3 (*)(::HIOEAKHGILF*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MNKFBMGKGII { static constexpr ::std::uintptr_t rva = 0x1E982120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKFBMGKGII"; using Fn = Fn_MNKFBMGKGII; };
    static ::UnityEngine::Vector3 MNKFBMGKGII(::HIOEAKHGILF* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKEPCHLECBH_MNKFBMGKGII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::HIOEAKHGILF*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKEPCHLECBH_MNKFBMGKGII_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKEPCHLECBH) == 0x368, "NKEPCHLECBH size mismatch");
static_assert(offsetof(NKEPCHLECBH, EIAEMLJAPED) == 0x338, "NKEPCHLECBH.EIAEMLJAPED offset mismatch");
static_assert(offsetof(NKEPCHLECBH, CCBIKJPMKBL) == 0x344, "NKEPCHLECBH.CCBIKJPMKBL offset mismatch");
static_assert(offsetof(NKEPCHLECBH, KEJAHHOADEC) == 0x348, "NKEPCHLECBH.KEJAHHOADEC offset mismatch");
static_assert(offsetof(NKEPCHLECBH, NIEBBABBPNG) == 0x354, "NKEPCHLECBH.NIEBBABBPNG offset mismatch");
static_assert(offsetof(NKEPCHLECBH, AMEPOEMDAPG) == 0x355, "NKEPCHLECBH.AMEPOEMDAPG offset mismatch");
static_assert(offsetof(NKEPCHLECBH, DBAJLFNMHPI) == 0x356, "NKEPCHLECBH.DBAJLFNMHPI offset mismatch");
static_assert(offsetof(NKEPCHLECBH, MGAHJFAHPAB) == 0x358, "NKEPCHLECBH.MGAHJFAHPAB offset mismatch");
static_assert(offsetof(NKEPCHLECBH, NMPMMIAKFMO) == 0x364, "NKEPCHLECBH.NMPMMIAKFMO offset mismatch");
UNITYSDK_DIAG_POP
