#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define JLEEFFFFKMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC152CC0)
#define JLEEFFFFKMA_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC152CD0)
#define JLEEFFFFKMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC152E50)
#define JLEEFFFFKMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC153600)
#define JLEEFFFFKMA_LMELHLBJPPC_OFFSET UNITYSDK_OFFSET(0xC1534E0)
#define JLEEFFFFKMA_OMKHOIFNPLL_OFFSET UNITYSDK_OFFSET(0xC1535B0)
#define JLEEFFFFKMA_BFCFEMAGCBA_OFFSET UNITYSDK_OFFSET(0xC153530)
#define JLEEFFFFKMA_BLBGBLLHDAB_OFFSET UNITYSDK_OFFSET(0xC1536D0)
#define JLEEFFFFKMA_CLEJNNGJGLO_OFFSET UNITYSDK_OFFSET(0xC152D70)

namespace offsets {
struct JLEEFFFFKMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54760u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC152CC0u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xC152CD0u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC152E50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC153600u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LMELHLBJPPC = 0xC1534E0u;
    static constexpr ::std::uintptr_t kRva_OMKHOIFNPLL = 0xC1535B0u;
    static constexpr ::std::uintptr_t kRva_BFCFEMAGCBA = 0xC153530u;
    static constexpr ::std::uintptr_t kRva_BLBGBLLHDAB = 0xC1536D0u;
    static constexpr ::std::uintptr_t kRva_CLEJNNGJGLO = 0xC152D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLEEFFFFKMA_TypeDefinitionIndex = 54760u;
#pragma pack(push, 1)
class JLEEFFFFKMA : public ::CMMNJAMJJCN {
public:
    ::PLLCLDHFKMD* IGHAHBNLIJA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PLLCLDHFKMD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC152CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PLLCLDHFKMD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PLLCLDHFKMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xC152CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC152E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC153600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LMELHLBJPPC = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource (*)(::RPG::GameCore::BangbooTutorialDragSourceType, const ::MethodInfo*);
    struct Hook_LMELHLBJPPC { static constexpr ::std::uintptr_t rva = 0xC1534E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMELHLBJPPC"; using Fn = Fn_LMELHLBJPPC; };
    static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource LMELHLBJPPC(::RPG::GameCore::BangbooTutorialDragSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_LMELHLBJPPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource (*)(::RPG::GameCore::BangbooTutorialDragSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_LMELHLBJPPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OMKHOIFNPLL = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget (*)(::RPG::GameCore::BangbooTutorialDropTargetType, const ::MethodInfo*);
    struct Hook_OMKHOIFNPLL { static constexpr ::std::uintptr_t rva = 0xC1535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMKHOIFNPLL"; using Fn = Fn_OMKHOIFNPLL; };
    static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget OMKHOIFNPLL(::RPG::GameCore::BangbooTutorialDropTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_OMKHOIFNPLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget (*)(::RPG::GameCore::BangbooTutorialDropTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_OMKHOIFNPLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFCFEMAGCBA = ::Il2CppObject* (*)(::RPG::GameCore::BangbooTutorialCellCoord*, const ::MethodInfo*);
    struct Hook_BFCFEMAGCBA { static constexpr ::std::uintptr_t rva = 0xC153530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCFEMAGCBA"; using Fn = Fn_BFCFEMAGCBA; };
    static ::Il2CppObject* BFCFEMAGCBA(::RPG::GameCore::BangbooTutorialCellCoord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_BFCFEMAGCBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::BangbooTutorialCellCoord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_BFCFEMAGCBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLBGBLLHDAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLBGBLLHDAB { static constexpr ::std::uintptr_t rva = 0xC1536D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBGBLLHDAB"; using Fn = Fn_BLBGBLLHDAB; };
    ::System::Void BLBGBLLHDAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_BLBGBLLHDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_BLBGBLLHDAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEJNNGJGLO = ::DPKGIFLKKJM* (*)(void*, const ::MethodInfo*);
    struct Hook_CLEJNNGJGLO { static constexpr ::std::uintptr_t rva = 0xC152D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEJNNGJGLO"; using Fn = Fn_CLEJNNGJGLO; };
    ::DPKGIFLKKJM* CLEJNNGJGLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEEFFFFKMA_CLEJNNGJGLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPKGIFLKKJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEEFFFFKMA_CLEJNNGJGLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLEEFFFFKMA) == 0x30, "JLEEFFFFKMA size mismatch");
static_assert(offsetof(JLEEFFFFKMA, IGHAHBNLIJA) == 0x28, "JLEEFFFFKMA.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
