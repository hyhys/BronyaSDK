#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define FFBPACEFGJB_CTOR_OFFSET UNITYSDK_OFFSET(0x17174E30)
#define FFBPACEFGJB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17174E40)
#define FFBPACEFGJB_BLBGBLLHDAB_OFFSET UNITYSDK_OFFSET(0x171752F0)
#define FFBPACEFGJB_CLEJNNGJGLO_OFFSET UNITYSDK_OFFSET(0x171751C0)

namespace offsets {
struct FFBPACEFGJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54915u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17174E30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17174E40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BLBGBLLHDAB = 0x171752F0u;
    static constexpr ::std::uintptr_t kRva_CLEJNNGJGLO = 0x171751C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFBPACEFGJB_TypeDefinitionIndex = 54915u;
#pragma pack(push, 1)
class FFBPACEFGJB : public ::CMMNJAMJJCN {
public:
    ::KMAPEPBHBFB* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KMAPEPBHBFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17174E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KMAPEPBHBFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPACEFGJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KMAPEPBHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPACEFGJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17174E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPACEFGJB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPACEFGJB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BLBGBLLHDAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLBGBLLHDAB { static constexpr ::std::uintptr_t rva = 0x171752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBGBLLHDAB"; using Fn = Fn_BLBGBLLHDAB; };
    ::System::Void BLBGBLLHDAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPACEFGJB_BLBGBLLHDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPACEFGJB_BLBGBLLHDAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEJNNGJGLO = ::RPG::Client::ChenLingFesGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_CLEJNNGJGLO { static constexpr ::std::uintptr_t rva = 0x171751C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEJNNGJGLO"; using Fn = Fn_CLEJNNGJGLO; };
    ::RPG::Client::ChenLingFesGameInstance* CLEJNNGJGLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPACEFGJB_CLEJNNGJGLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPACEFGJB_CLEJNNGJGLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFBPACEFGJB) == 0x38, "FFBPACEFGJB size mismatch");
static_assert(offsetof(FFBPACEFGJB, IGHAHBNLIJA) == 0x28, "FFBPACEFGJB.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FFBPACEFGJB, EEFMDEHLLFI) == 0x30, "FFBPACEFGJB.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
