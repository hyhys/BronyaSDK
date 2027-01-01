#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOLMMFFFIPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E540890)
#define OOLMMFFFIPL_ADAHCAJBNOB_OFFSET UNITYSDK_OFFSET(0x1E540750)
#define OOLMMFFFIPL_DGFAGAPFFPK_OFFSET UNITYSDK_OFFSET(0x1E5408A0)
#define OOLMMFFFIPL_ELBIEIKKLBD_OFFSET UNITYSDK_OFFSET(0x1E540A40)
#define OOLMMFFFIPL_OMKNCCKHIMB_OFFSET UNITYSDK_OFFSET(0x1E540B90)

namespace offsets {
struct OOLMMFFFIPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43357u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFIJOIJKBIH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E540890u;
    static constexpr ::std::uintptr_t kRva_ADAHCAJBNOB = 0x1E540750u;
    static constexpr int kSlot_ADAHCAJBNOB = 4;
    static constexpr ::std::uintptr_t kRva_DGFAGAPFFPK = 0x1E5408A0u;
    static constexpr int kSlot_DGFAGAPFFPK = 5;
    static constexpr ::std::uintptr_t kRva_ELBIEIKKLBD = 0x1E540A40u;
    static constexpr int kSlot_ELBIEIKKLBD = 6;
    static constexpr ::std::uintptr_t kRva_OMKNCCKHIMB = 0x1E540B90u;
    static constexpr int kSlot_OMKNCCKHIMB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOLMMFFFIPL_TypeDefinitionIndex = 43357u;
#pragma pack(push, 1)
class OOLMMFFFIPL : public ::Il2CppObject {
public:
    ::Il2CppObject* JFIJOIJKBIH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E540890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLMMFFFIPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLMMFFFIPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADAHCAJBNOB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ADAHCAJBNOB { static constexpr ::std::uintptr_t rva = 0x1E540750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ADAHCAJBNOB"; using Fn = Fn_ADAHCAJBNOB; };
    ::System::Int32 ADAHCAJBNOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLMMFFFIPL_ADAHCAJBNOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLMMFFFIPL_ADAHCAJBNOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ADAHCAJBNOB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DGFAGAPFFPK = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DGFAGAPFFPK { static constexpr ::std::uintptr_t rva = 0x1E5408A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DGFAGAPFFPK"; using Fn = Fn_DGFAGAPFFPK; };
    ::System::Int32 DGFAGAPFFPK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLMMFFFIPL_DGFAGAPFFPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLMMFFFIPL_DGFAGAPFFPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DGFAGAPFFPK(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ELBIEIKKLBD = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELBIEIKKLBD { static constexpr ::std::uintptr_t rva = 0x1E540A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ELBIEIKKLBD"; using Fn = Fn_ELBIEIKKLBD; };
    ::System::Int32 ELBIEIKKLBD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLMMFFFIPL_ELBIEIKKLBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLMMFFFIPL_ELBIEIKKLBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ELBIEIKKLBD(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OMKNCCKHIMB = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OMKNCCKHIMB { static constexpr ::std::uintptr_t rva = 0x1E540B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OMKNCCKHIMB"; using Fn = Fn_OMKNCCKHIMB; };
    ::System::Int32 OMKNCCKHIMB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOLMMFFFIPL_OMKNCCKHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOLMMFFFIPL_OMKNCCKHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_OMKNCCKHIMB(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOLMMFFFIPL) == 0x18, "OOLMMFFFIPL size mismatch");
static_assert(offsetof(OOLMMFFFIPL, JFIJOIJKBIH) == 0x10, "OOLMMFFFIPL.JFIJOIJKBIH offset mismatch");
UNITYSDK_DIAG_POP
