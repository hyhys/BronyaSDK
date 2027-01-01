#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCEBCHFGGJA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB77B10)
#define NCEBCHFGGJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB77B40)

namespace offsets {
struct NCEBCHFGGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57656u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHFJFKHPNME = 0x28u;
    static constexpr ::std::size_t kField_GNICJKOLLPB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB77B10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB77B40u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEBCHFGGJA_TypeDefinitionIndex = 57656u;
#pragma pack(push, 1)
class NCEBCHFGGJA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::System::Int32>* AHFJFKHPNME; // 0x28
    ::Il2CppArray<::System::Int32>* GNICJKOLLPB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CNHIBDMIDEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB77B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CNHIBDMIDEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEBCHFGGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CNHIBDMIDEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEBCHFGGJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB77B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEBCHFGGJA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEBCHFGGJA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEBCHFGGJA) == 0x38, "NCEBCHFGGJA size mismatch");
static_assert(offsetof(NCEBCHFGGJA, AHFJFKHPNME) == 0x28, "NCEBCHFGGJA.AHFJFKHPNME offset mismatch");
static_assert(offsetof(NCEBCHFGGJA, GNICJKOLLPB) == 0x30, "NCEBCHFGGJA.GNICJKOLLPB offset mismatch");
UNITYSDK_DIAG_POP
