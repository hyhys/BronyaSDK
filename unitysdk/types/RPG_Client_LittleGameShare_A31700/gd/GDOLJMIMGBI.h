#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define GDOLJMIMGBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5FAB60)
#define GDOLJMIMGBI_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1E5F98B0)
#define GDOLJMIMGBI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5FA4D0)
#define GDOLJMIMGBI_GPNNGBFGCAD_OFFSET UNITYSDK_OFFSET(0x1E5FA600)

namespace offsets {
struct GDOLJMIMGBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38726u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5FAB60u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1E5F98B0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E5FA4D0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_GPNNGBFGCAD = 0x1E5FA600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDOLJMIMGBI_TypeDefinitionIndex = 38726u;
#pragma pack(push, 1)
class GDOLJMIMGBI : public ::Il2CppObject {
public:
    ::LDIHJENNBEE EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5FAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOLJMIMGBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOLJMIMGBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::LDIHJENNBEE, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1E5F98B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::LDIHJENNBEE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOLJMIMGBI_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOLJMIMGBI_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::LDIHJENNBEE a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E5FA4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOLJMIMGBI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOLJMIMGBI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GPNNGBFGCAD = ::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*);
    struct Hook_GPNNGBFGCAD { static constexpr ::std::uintptr_t rva = 0x1E5FA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPNNGBFGCAD"; using Fn = Fn_GPNNGBFGCAD; };
    ::System::Void GPNNGBFGCAD(::HNLKNLJBHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOLJMIMGBI_GPNNGBFGCAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOLJMIMGBI_GPNNGBFGCAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDOLJMIMGBI) == 0x48, "GDOLJMIMGBI size mismatch");
static_assert(offsetof(GDOLJMIMGBI, EEFMDEHLLFI) == 0x10, "GDOLJMIMGBI.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
