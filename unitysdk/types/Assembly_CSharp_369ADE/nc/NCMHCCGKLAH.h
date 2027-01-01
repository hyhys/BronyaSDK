#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NCMHCCGKLAH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8B170)
#define NCMHCCGKLAH_BAIGHNOEKCB_OFFSET UNITYSDK_OFFSET(0xCB8AC80)
#define NCMHCCGKLAH_BAIGHNOEKCB_OFFSET_2 UNITYSDK_OFFSET(0xCB8AE30)
#define NCMHCCGKLAH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB8B020)
#define NCMHCCGKLAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB8B110)
#define NCMHCCGKLAH_EMNMHFKICDA_OFFSET UNITYSDK_OFFSET(0xCB8B160)

namespace offsets {
struct NCMHCCGKLAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59259u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x10u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_MDBDBFKFJEG = 0x1Cu;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB8B170u;
    static constexpr ::std::uintptr_t kRva_BAIGHNOEKCB = 0xCB8AC80u;
    static constexpr ::std::uintptr_t kRva_BAIGHNOEKCB_2 = 0xCB8AE30u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB8B020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB8B110u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EMNMHFKICDA = 0xCB8B160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCMHCCGKLAH_TypeDefinitionIndex = 59259u;
#pragma pack(push, 1)
class NCMHCCGKLAH : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* PNOHBBMHGLB; // 0x10
    ::System::Single HBDJCFFDGDD; // 0x18
    ::System::Single MDBDBFKFJEG; // 0x1C
    ::UnityEngine::Vector3 BGNACBGBMHG; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB8B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMHCCGKLAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMHCCGKLAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAIGHNOEKCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAIGHNOEKCB { static constexpr ::std::uintptr_t rva = 0xCB8AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIGHNOEKCB"; using Fn = Fn_BAIGHNOEKCB; };
    ::System::Void BAIGHNOEKCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMHCCGKLAH_BAIGHNOEKCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMHCCGKLAH_BAIGHNOEKCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAIGHNOEKCB_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::String*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BAIGHNOEKCB_2 { static constexpr ::std::uintptr_t rva = 0xCB8AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIGHNOEKCB"; using Fn = Fn_BAIGHNOEKCB_2; };
    ::System::Void BAIGHNOEKCB_2(::System::Single a1, ::System::Single a2, ::System::String* a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMHCCGKLAH_BAIGHNOEKCB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::String*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMHCCGKLAH_BAIGHNOEKCB_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB8B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::UnityEngine::Vector3 JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMHCCGKLAH_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMHCCGKLAH_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB8B110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMHCCGKLAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMHCCGKLAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EMNMHFKICDA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EMNMHFKICDA { static constexpr ::std::uintptr_t rva = 0xCB8B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNMHFKICDA"; using Fn = Fn_EMNMHFKICDA; };
    ::System::Single EMNMHFKICDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMHCCGKLAH_EMNMHFKICDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMHCCGKLAH_EMNMHFKICDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCMHCCGKLAH) == 0x30, "NCMHCCGKLAH size mismatch");
static_assert(offsetof(NCMHCCGKLAH, PNOHBBMHGLB) == 0x10, "NCMHCCGKLAH.PNOHBBMHGLB offset mismatch");
static_assert(offsetof(NCMHCCGKLAH, HBDJCFFDGDD) == 0x18, "NCMHCCGKLAH.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NCMHCCGKLAH, MDBDBFKFJEG) == 0x1C, "NCMHCCGKLAH.MDBDBFKFJEG offset mismatch");
static_assert(offsetof(NCMHCCGKLAH, BGNACBGBMHG) == 0x20, "NCMHCCGKLAH.BGNACBGBMHG offset mismatch");
UNITYSDK_DIAG_POP
