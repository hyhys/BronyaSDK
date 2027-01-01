#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define AKMEMBANKLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x2174CA50)
#define AKMEMBANKLOADER_START_OFFSET UNITYSDK_OFFSET(0x2174C1B0)
#define AKMEMBANKLOADER_LOADNONLOCALIZEDBANK_OFFSET UNITYSDK_OFFSET(0x2174C390)
#define AKMEMBANKLOADER_LOADLOCALIZEDBANK_OFFSET UNITYSDK_OFFSET(0x2174C210)
#define AKMEMBANKLOADER_ALLOCATEALIGNEDBUFFER_OFFSET UNITYSDK_OFFSET(0x2174C590)
#define AKMEMBANKLOADER_LOADFILE_OFFSET UNITYSDK_OFFSET(0x2174C790)
#define AKMEMBANKLOADER_DOLOADBANK_OFFSET UNITYSDK_OFFSET(0x2174C4D0)
#define AKMEMBANKLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2174C820)

namespace offsets {
struct AkMemBankLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46839u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bankName = 0x18u;
    static constexpr ::std::size_t kField_isLocalizedBank = 0x20u;
    static constexpr ::std::size_t kField_m_bankPath = 0x28u;
    static constexpr ::std::size_t kField_ms_bankID = 0x30u;
    static constexpr ::std::size_t kField_ms_pInMemoryBankPtr = 0x38u;
    static constexpr ::std::size_t kField_ms_pinnedArray = 0x40u;
    static constexpr ::std::size_t kField_ms_www = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174CA50u;
    static constexpr ::std::uintptr_t kRva_Start = 0x2174C1B0u;
    static constexpr ::std::uintptr_t kRva_LoadNonLocalizedBank = 0x2174C390u;
    static constexpr ::std::uintptr_t kRva_LoadLocalizedBank = 0x2174C210u;
    static constexpr ::std::uintptr_t kRva_AllocateAlignedBuffer = 0x2174C590u;
    static constexpr ::std::uintptr_t kRva_LoadFile = 0x2174C790u;
    static constexpr ::std::uintptr_t kRva_DoLoadBank = 0x2174C4D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x2174C820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMemBankLoader_TypeDefinitionIndex = 46839u;
#pragma pack(push, 1)
class AkMemBankLoader : public ::UnityEngine::MonoBehaviour {
public:
    using m_LoadFile_d_u_14 = ::AkMemBankLoader__m_LoadFile_d_u_14;
    ::System::String* bankName; // 0x18
    ::System::Boolean isLocalizedBank; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* m_bankPath; // 0x28
    ::System::UInt32 ms_bankID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::IntPtr ms_pInMemoryBankPtr; // 0x38
    ::System::Runtime::InteropServices::GCHandle ms_pinnedArray; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Networking::UnityWebRequest* ms_www; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x2174C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadNonLocalizedBank = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadNonLocalizedBank { static constexpr ::std::uintptr_t rva = 0x2174C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadNonLocalizedBank"; using Fn = Fn_LoadNonLocalizedBank; };
    ::System::Void LoadNonLocalizedBank(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_LOADNONLOCALIZEDBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_LOADNONLOCALIZEDBANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLocalizedBank = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadLocalizedBank { static constexpr ::std::uintptr_t rva = 0x2174C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalizedBank"; using Fn = Fn_LoadLocalizedBank; };
    ::System::Void LoadLocalizedBank(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_LOADLOCALIZEDBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_LOADLOCALIZEDBANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocateAlignedBuffer = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AllocateAlignedBuffer { static constexpr ::std::uintptr_t rva = 0x2174C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateAlignedBuffer"; using Fn = Fn_AllocateAlignedBuffer; };
    ::System::UInt32 AllocateAlignedBuffer(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_ALLOCATEALIGNEDBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_ALLOCATEALIGNEDBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadFile = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadFile { static constexpr ::std::uintptr_t rva = 0x2174C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFile"; using Fn = Fn_LoadFile; };
    ::System::Collections::IEnumerator* LoadFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_LOADFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_LOADFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoLoadBank = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoLoadBank { static constexpr ::std::uintptr_t rva = 0x2174C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLoadBank"; using Fn = Fn_DoLoadBank; };
    ::System::Void DoLoadBank(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_DOLOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_DOLOADBANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x2174C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMEMBANKLOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMEMBANKLOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMemBankLoader) == 0x50, "AkMemBankLoader size mismatch");
static_assert(offsetof(AkMemBankLoader, bankName) == 0x18, "AkMemBankLoader.bankName offset mismatch");
static_assert(offsetof(AkMemBankLoader, isLocalizedBank) == 0x20, "AkMemBankLoader.isLocalizedBank offset mismatch");
static_assert(offsetof(AkMemBankLoader, m_bankPath) == 0x28, "AkMemBankLoader.m_bankPath offset mismatch");
static_assert(offsetof(AkMemBankLoader, ms_bankID) == 0x30, "AkMemBankLoader.ms_bankID offset mismatch");
static_assert(offsetof(AkMemBankLoader, ms_pInMemoryBankPtr) == 0x38, "AkMemBankLoader.ms_pInMemoryBankPtr offset mismatch");
static_assert(offsetof(AkMemBankLoader, ms_pinnedArray) == 0x40, "AkMemBankLoader.ms_pinnedArray offset mismatch");
static_assert(offsetof(AkMemBankLoader, ms_www) == 0x48, "AkMemBankLoader.ms_www offset mismatch");
UNITYSDK_DIAG_POP
