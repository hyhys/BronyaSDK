#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEMPCCICHAA.h"

#define EAKMBLKEJFF_CTOR_OFFSET UNITYSDK_OFFSET(0x14B11340)
#define EAKMBLKEJFF_KAJOBJFIAMJ_OFFSET UNITYSDK_OFFSET(0x14B10F80)
#define EAKMBLKEJFF_GPJBGILFCKB_OFFSET UNITYSDK_OFFSET(0x14B10FF0)
#define EAKMBLKEJFF_GPJBGILFCKB_OFFSET_2 UNITYSDK_OFFSET(0x14B110F0)
#define EAKMBLKEJFF_CICOPACMINE_OFFSET UNITYSDK_OFFSET(0x14B111D0)
#define EAKMBLKEJFF_KINELKOLEGI_OFFSET UNITYSDK_OFFSET(0x14B112B0)

namespace offsets {
struct EAKMBLKEJFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B11340u;
    static constexpr ::std::uintptr_t kRva_KAJOBJFIAMJ = 0x14B10F80u;
    static constexpr int kSlot_KAJOBJFIAMJ = 5;
    static constexpr ::std::uintptr_t kRva_GPJBGILFCKB = 0x14B10FF0u;
    static constexpr ::std::uintptr_t kRva_GPJBGILFCKB_2 = 0x14B110F0u;
    static constexpr ::std::uintptr_t kRva_CICOPACMINE = 0x14B111D0u;
    static constexpr ::std::uintptr_t kRva_KINELKOLEGI = 0x14B112B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKMBLKEJFF_TypeDefinitionIndex = 81886u;
#pragma pack(push, 1)
class EAKMBLKEJFF : public ::LEMPCCICHAA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B11340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMBLKEJFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMBLKEJFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJOBJFIAMJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOBJFIAMJ { static constexpr ::std::uintptr_t rva = 0x14B10F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAJOBJFIAMJ"; using Fn = Fn_KAJOBJFIAMJ; };
    ::System::String* KAJOBJFIAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMBLKEJFF_KAJOBJFIAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMBLKEJFF_KAJOBJFIAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAJOBJFIAMJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GPJBGILFCKB = ::System::Void (*)(void*, ::LNGEHPOGLFO*, const ::MethodInfo*);
    struct Hook_GPJBGILFCKB { static constexpr ::std::uintptr_t rva = 0x14B10FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJBGILFCKB"; using Fn = Fn_GPJBGILFCKB; };
    ::System::Void GPJBGILFCKB(::LNGEHPOGLFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMBLKEJFF_GPJBGILFCKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGEHPOGLFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMBLKEJFF_GPJBGILFCKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPJBGILFCKB_2 = ::System::Void (*)(void*, ::PPFDALKOLHC*, const ::MethodInfo*);
    struct Hook_GPJBGILFCKB_2 { static constexpr ::std::uintptr_t rva = 0x14B110F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJBGILFCKB"; using Fn = Fn_GPJBGILFCKB_2; };
    ::System::Void GPJBGILFCKB_2(::PPFDALKOLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMBLKEJFF_GPJBGILFCKB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPFDALKOLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMBLKEJFF_GPJBGILFCKB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CICOPACMINE = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CICOPACMINE { static constexpr ::std::uintptr_t rva = 0x14B111D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CICOPACMINE"; using Fn = Fn_CICOPACMINE; };
    ::System::Void CICOPACMINE(::KAKADGHNMFK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMBLKEJFF_CICOPACMINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMBLKEJFF_CICOPACMINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KINELKOLEGI = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_KINELKOLEGI { static constexpr ::std::uintptr_t rva = 0x14B112B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINELKOLEGI"; using Fn = Fn_KINELKOLEGI; };
    ::System::Void KINELKOLEGI(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMBLKEJFF_KINELKOLEGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMBLKEJFF_KINELKOLEGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKMBLKEJFF) == 0x20, "EAKMBLKEJFF size mismatch");
UNITYSDK_DIAG_POP
