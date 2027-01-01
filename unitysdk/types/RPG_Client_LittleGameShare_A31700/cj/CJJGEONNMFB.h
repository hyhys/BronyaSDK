#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jb/JBIAMEODIHF.h"

#define CJJGEONNMFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5471E0)
#define CJJGEONNMFB_DFMPFLDKKHB_OFFSET UNITYSDK_OFFSET(0x1E59AB90)
#define CJJGEONNMFB_DFMPFLDKKHB_OFFSET_2 UNITYSDK_OFFSET(0x1E546BC0)
#define CJJGEONNMFB_NJHKOILGAAK_OFFSET UNITYSDK_OFFSET(0x1E546450)

namespace offsets {
struct CJJGEONNMFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKCMNIGPGKE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5471E0u;
    static constexpr ::std::uintptr_t kRva_DFMPFLDKKHB = 0x1E59AB90u;
    static constexpr ::std::uintptr_t kRva_DFMPFLDKKHB_2 = 0x1E546BC0u;
    static constexpr ::std::uintptr_t kRva_NJHKOILGAAK = 0x1E546450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJJGEONNMFB_TypeDefinitionIndex = 38488u;
#pragma pack(push, 1)
class CJJGEONNMFB : public ::JBIAMEODIHF {
public:
    ::RPG::Client::RPGProfilerMarker* PKCMNIGPGKE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KLIKMKFLGLG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5471E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KLIKMKFLGLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJGEONNMFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLIKMKFLGLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJGEONNMFB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFMPFLDKKHB = ::System::Void (*)(void*, ::AKHGJJKOKHO*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DFMPFLDKKHB { static constexpr ::std::uintptr_t rva = 0x1E59AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMPFLDKKHB"; using Fn = Fn_DFMPFLDKKHB; };
    ::System::Void DFMPFLDKKHB(::AKHGJJKOKHO* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJGEONNMFB_DFMPFLDKKHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKHGJJKOKHO*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJGEONNMFB_DFMPFLDKKHB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DFMPFLDKKHB_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DFMPFLDKKHB_2 { static constexpr ::std::uintptr_t rva = 0x1E546BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMPFLDKKHB"; using Fn = Fn_DFMPFLDKKHB_2; };
    ::System::Void DFMPFLDKKHB_2(::System::UInt32 a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJGEONNMFB_DFMPFLDKKHB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJGEONNMFB_DFMPFLDKKHB_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJHKOILGAAK = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_NJHKOILGAAK { static constexpr ::std::uintptr_t rva = 0x1E546450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHKOILGAAK"; using Fn = Fn_NJHKOILGAAK; };
    ::System::Void NJHKOILGAAK(::Il2CppObject* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJJGEONNMFB_NJHKOILGAAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJJGEONNMFB_NJHKOILGAAK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJJGEONNMFB) == 0x20, "CJJGEONNMFB size mismatch");
static_assert(offsetof(CJJGEONNMFB, PKCMNIGPGKE) == 0x18, "CJJGEONNMFB.PKCMNIGPGKE offset mismatch");
UNITYSDK_DIAG_POP
